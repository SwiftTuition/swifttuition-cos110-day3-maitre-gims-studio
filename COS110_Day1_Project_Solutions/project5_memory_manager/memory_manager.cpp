// Swift Tuition COS 110 - Project 5: Memory Manager
// Implementation of memory management system

#include "memory_manager.h"
#include <iomanip>
#include <limits>
#include <cstdlib>

// Global memory manager instance
SimpleMemoryManager memoryManager;

// SimpleMemoryManager implementation
SimpleMemoryManager::SimpleMemoryManager()
    : allocatedBlocks(nullptr), totalAllocated(0), totalFreed(0), allocationCount(0) {
}

SimpleMemoryManager::~SimpleMemoryManager() {
    cleanupAll();
}

void* SimpleMemoryManager::allocateMemory(size_t size) {
    void* ptr = malloc(size);
    if (ptr != nullptr) {
        addBlock(ptr, size);
        totalAllocated += size;
        allocationCount++;
        cout << "✅ Allocated " << size << " bytes at address " << ptr << endl;
    } else {
        cout << "❌ Failed to allocate " << size << " bytes" << endl;
    }
    return ptr;
}

void SimpleMemoryManager::freeMemory(void* ptr) {
    if (ptr == nullptr) {
        cout << "⚠️  Warning: Attempting to free nullptr" << endl;
        return;
    }

    MemoryBlock* block = findBlock(ptr);
    if (block == nullptr) {
        cout << "❌ Error: Pointer " << ptr << " was not allocated by this manager" << endl;
        return;
    }

    if (!block->isAllocated) {
        cout << "❌ Error: Double free detected for pointer " << ptr << endl;
        return;
    }

    totalFreed += block->size;
    block->isAllocated = false;
    free(ptr);
    cout << "✅ Freed " << block->size << " bytes at address " << ptr << endl;
}

void SimpleMemoryManager::showMemoryStatus() {
    cout << "\n=== Memory Status ===" << endl;
    cout << "Total allocated: " << totalAllocated << " bytes" << endl;
    cout << "Total freed: " << totalFreed << " bytes" << endl;
    cout << "Currently in use: " << (totalAllocated - totalFreed) << " bytes" << endl;
    cout << "Total allocations: " << allocationCount << endl;
    cout << "Active allocations: " << getActiveAllocations() << endl;
    cout << "====================" << endl;
}

void SimpleMemoryManager::showAllocationHistory() {
    cout << "\n=== Allocation History ===" << endl;
    if (allocatedBlocks == nullptr) {
        cout << "No allocations recorded" << endl;
        return;
    }

    MemoryBlock* current = allocatedBlocks;
    int index = 1;
    while (current != nullptr) {
        cout << index << ". Address: " << current->address
             << ", Size: " << current->size << " bytes"
             << ", Status: " << (current->isAllocated ? "Active" : "Freed") << endl;
        current = current->next;
        index++;
    }
    cout << "=========================" << endl;
}

void SimpleMemoryManager::detectMemoryLeaks() {
    cout << "\n=== Memory Leak Detection ===" << endl;
    bool leaksFound = false;
    size_t leakedBytes = 0;
    int leakedBlocks = 0;

    MemoryBlock* current = allocatedBlocks;
    while (current != nullptr) {
        if (current->isAllocated) {
            if (!leaksFound) {
                cout << "❌ Memory leaks detected:" << endl;
                leaksFound = true;
            }
            cout << "  Leaked block: " << current->address
                 << " (" << current->size << " bytes)" << endl;
            leakedBytes += current->size;
            leakedBlocks++;
        }
        current = current->next;
    }

    if (!leaksFound) {
        cout << "✅ No memory leaks detected!" << endl;
    } else {
        cout << "Total leaked: " << leakedBytes << " bytes in "
             << leakedBlocks << " blocks" << endl;
    }
    cout << "=============================" << endl;
}

size_t SimpleMemoryManager::getTotalAllocated() const {
    return totalAllocated;
}

size_t SimpleMemoryManager::getTotalFreed() const {
    return totalFreed;
}

int SimpleMemoryManager::getAllocationCount() const {
    return allocationCount;
}

int SimpleMemoryManager::getActiveAllocations() const {
    int count = 0;
    MemoryBlock* current = allocatedBlocks;
    while (current != nullptr) {
        if (current->isAllocated) count++;
        current = current->next;
    }
    return count;
}

void SimpleMemoryManager::cleanupAll() {
    cout << "\n=== Cleaning up all allocations ===" << endl;
    MemoryBlock* current = allocatedBlocks;

    while (current != nullptr) {
        MemoryBlock* next = current->next;
        if (current->isAllocated) {
            cout << "Cleaning up leaked block: " << current->address
                 << " (" << current->size << " bytes)" << endl;
            free(current->address);
            totalFreed += current->size;
        }
        delete current;
        current = next;
    }

    allocatedBlocks = nullptr;
    cout << "==================================" << endl;
}

MemoryBlock* SimpleMemoryManager::findBlock(void* ptr) {
    MemoryBlock* current = allocatedBlocks;
    while (current != nullptr) {
        if (current->address == ptr) {
            return current;
        }
        current = current->next;
    }
    return nullptr;
}

void SimpleMemoryManager::addBlock(void* ptr, size_t size) {
    MemoryBlock* newBlock = new MemoryBlock(ptr, size);
    newBlock->next = allocatedBlocks;
    allocatedBlocks = newBlock;
}

void SimpleMemoryManager::removeBlock(void* ptr) {
    if (allocatedBlocks == nullptr) return;

    if (allocatedBlocks->address == ptr) {
        MemoryBlock* toDelete = allocatedBlocks;
        allocatedBlocks = allocatedBlocks->next;
        delete toDelete;
        return;
    }

    MemoryBlock* current = allocatedBlocks;
    while (current->next != nullptr) {
        if (current->next->address == ptr) {
            MemoryBlock* toDelete = current->next;
            current->next = toDelete->next;
            delete toDelete;
            return;
        }
        current = current->next;
    }
}

// Wrapper functions
void* safeAlloc(size_t size) {
    return memoryManager.allocateMemory(size);
}

void safeFree(void* ptr) {
    memoryManager.freeMemory(ptr);
}

// Demo functions
void demonstrateBasicAllocation() {
    cout << "\n=== Basic Allocation Demo ===" << endl;

    cout << "Allocating memory for an integer..." << endl;
    int* number = static_cast<int*>(safeAlloc(sizeof(int)));
    if (number != nullptr) {
        *number = 42;
        cout << "Stored value " << *number << " at address " << number << endl;

        cout << "Freeing the memory..." << endl;
        safeFree(number);
        number = nullptr; // Prevent dangling pointer
    }

    cout << "=============================" << endl;
}

void demonstrateArrayAllocation() {
    cout << "\n=== Array Allocation Demo ===" << endl;

    int size = 5;
    cout << "Allocating array of " << size << " integers..." << endl;
    int* array = static_cast<int*>(safeAlloc(size * sizeof(int)));

    if (array != nullptr) {
        cout << "Filling array with values..." << endl;
        for (int i = 0; i < size; i++) {
            array[i] = i * 10;
            cout << "array[" << i << "] = " << array[i]
                 << " (address: " << &array[i] << ")" << endl;
        }

        cout << "Freeing the array..." << endl;
        safeFree(array);
        array = nullptr;
    }

    cout << "==============================" << endl;
}

void demonstrateMemoryLeaks() {
    cout << "\n=== Memory Leak Demo ===" << endl;

    cout << "Creating intentional memory leaks..." << endl;

    // Allocate some memory without freeing
    void* leak1 = safeAlloc(100);
    void* leak2 = safeAlloc(200);
    void* leak3 = safeAlloc(50);

    cout << "Allocated 3 blocks without freeing them" << endl;
    cout << "These will be detected as memory leaks" << endl;

    // Show current status
    memoryManager.showMemoryStatus();
    memoryManager.detectMemoryLeaks();

    cout << "=========================" << endl;
}

void demonstrateDoubleFree() {
    cout << "\n=== Double Free Demo ===" << endl;

    cout << "Allocating memory..." << endl;
    void* ptr = safeAlloc(100);

    cout << "Freeing memory first time..." << endl;
    safeFree(ptr);

    cout << "Attempting to free same memory again..." << endl;
    safeFree(ptr); // This should be detected as double free

    cout << "========================" << endl;
}

void demonstrateDanglingPointers() {
    cout << "\n=== Dangling Pointer Demo ===" << endl;

    cout << "Creating a pointer and allocating memory..." << endl;
    int* ptr = static_cast<int*>(safeAlloc(sizeof(int)));
    *ptr = 100;
    cout << "Value stored: " << *ptr << " at address " << ptr << endl;

    cout << "Freeing the memory..." << endl;
    safeFree(ptr);

    cout << "Pointer still contains address " << ptr << endl;
    cout << "But accessing *ptr would be undefined behavior!" << endl;
    cout << "Always set ptr = nullptr after freeing" << endl;

    ptr = nullptr; // Safe practice
    cout << "Pointer safely set to nullptr" << endl;

    cout << "=============================" << endl;
}

void demonstrateMemoryFragmentation() {
    cout << "\n=== Memory Fragmentation Demo ===" << endl;

    cout << "Allocating multiple small blocks..." << endl;
    void* blocks[5];
    for (int i = 0; i < 5; i++) {
        blocks[i] = safeAlloc(50);
        cout << "Block " << i << " allocated at " << blocks[i] << endl;
    }

    cout << "\nFreeing every other block..." << endl;
    for (int i = 1; i < 5; i += 2) {
        safeFree(blocks[i]);
        blocks[i] = nullptr;
        cout << "Freed block " << i << endl;
    }

    cout << "\nMemory is now fragmented with gaps" << endl;
    memoryManager.showAllocationHistory();

    cout << "Cleaning up remaining blocks..." << endl;
    for (int i = 0; i < 5; i += 2) {
        if (blocks[i] != nullptr) {
            safeFree(blocks[i]);
        }
    }

    cout << "=================================" << endl;
}