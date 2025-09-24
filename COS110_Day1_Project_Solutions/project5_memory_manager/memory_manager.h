// Swift Tuition COS 110 - Project 5: Memory Manager
// Header file for memory management system

#ifndef MEMORY_MANAGER_H
#define MEMORY_MANAGER_H

#include <iostream>
using namespace std;

// Memory block structure for tracking allocations
struct MemoryBlock {
    void* address;
    size_t size;
    bool isAllocated;
    MemoryBlock* next;

    MemoryBlock(void* addr, size_t sz)
        : address(addr), size(sz), isAllocated(true), next(nullptr) {}
};

// Simple memory manager class
class SimpleMemoryManager {
private:
    MemoryBlock* allocatedBlocks;
    size_t totalAllocated;
    size_t totalFreed;
    int allocationCount;

public:
    // Constructor
    SimpleMemoryManager();

    // Destructor
    ~SimpleMemoryManager();

    // Memory allocation wrapper
    void* allocateMemory(size_t size);

    // Memory deallocation wrapper
    void freeMemory(void* ptr);

    // Memory management utilities
    void showMemoryStatus();
    void showAllocationHistory();
    void detectMemoryLeaks();

    // Statistics
    size_t getTotalAllocated() const;
    size_t getTotalFreed() const;
    int getAllocationCount() const;
    int getActiveAllocations() const;

    // Cleanup all allocations
    void cleanupAll();

private:
    // Helper functions
    MemoryBlock* findBlock(void* ptr);
    void addBlock(void* ptr, size_t size);
    void removeBlock(void* ptr);
};

// Global memory manager instance
extern SimpleMemoryManager memoryManager;

// Wrapper functions for safer memory management
void* safeAlloc(size_t size);
void safeFree(void* ptr);

// Demo functions for different memory scenarios
void demonstrateBasicAllocation();
void demonstrateArrayAllocation();
void demonstrateMemoryLeaks();
void demonstrateDoubleFree();
void demonstrateDanglingPointers();
void demonstrateMemoryFragmentation();

// Utility functions
void clearInputBuffer();
void showWelcomeMessage();
void showGoodbyeMessage();
void displayMenu();
int getUserChoice();
bool shouldContinue();

// Memory testing functions
bool runMemoryTests();
void stressTestMemory();

#endif // MEMORY_MANAGER_H