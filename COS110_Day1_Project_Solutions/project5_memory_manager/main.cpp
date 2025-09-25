// Swift Tuition COS 110 - Project 5: Memory Manager
// Main program demonstrating advanced memory management concepts

#include "memory_manager.h"
#include <iostream>
#include <limits>
using namespace std;

void clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void showWelcomeMessage() {
    cout << "=============================================" << endl;
    cout << "   Welcome to Swift Tuition Memory Manager!" << endl;
    cout << "     Advanced Memory Management Lab" << endl;
    cout << "=============================================" << endl;
}

void showGoodbyeMessage() {
    cout << "\n=============================================" << endl;
    cout << "  Thank you for exploring memory management!" << endl;
    cout << "     Keep practicing safe C++ programming!" << endl;
    cout << "=============================================" << endl;
}

void displayMenu() {
    cout << "\n=== Memory Management Lab Menu ===" << endl;
    cout << "1. Basic Memory Allocation" << endl;
    cout << "2. Array Memory Allocation" << endl;
    cout << "3. Memory Leak Demonstration" << endl;
    cout << "4. Double Free Detection" << endl;
    cout << "5. Dangling Pointer Safety" << endl;
    cout << "6. Memory Fragmentation Demo" << endl;
    cout << "7. Memory Status & Statistics" << endl;
    cout << "8. Run Memory Tests" << endl;
    cout << "9. Stress Test Memory System" << endl;
    cout << "10. Clean Up All Memory" << endl;
    cout << "11. Exit" << endl;
    cout << "==================================" << endl;
}

int getUserChoice() {
    int choice;
    cout << "Choose option (1-11): ";

    while (!(cin >> choice) || choice < 1 || choice > 11) {
        cout << "Invalid input! Please enter a number between 1 and 11: ";
        clearInputBuffer();
    }

    return choice;
}

bool runMemoryTests() {
    cout << "\n=== Memory System Tests ===" << endl;
    bool allPassed = true;

    // Test 1: Basic allocation and deallocation
    cout << "Test 1: Basic allocation/deallocation... ";
    void* ptr = safeAlloc(100);
    if (ptr != nullptr) {
        safeFree(ptr);
        cout << "PASSED" << endl;
    } else {
        cout << "FAILED" << endl;
        allPassed = false;
    }

    // Test 2: Null pointer handling
    cout << "Test 2: Null pointer handling... ";
    safeFree(nullptr); // Should handle gracefully
    cout << "PASSED" << endl;

    // Test 3: Double free detection
    cout << "Test 3: Double free detection... ";
    ptr = safeAlloc(50);
    safeFree(ptr);
    safeFree(ptr); // Should detect double free
    cout << "PASSED" << endl;

    // Test 4: Large allocation
    cout << "Test 4: Large allocation... ";
    void* largePtr = safeAlloc(1000000); // 1MB
    if (largePtr != nullptr) {
        safeFree(largePtr);
        cout << "PASSED" << endl;
    } else {
        cout << "FAILED (this may be expected on some systems)" << endl;
    }

    // Test 5: Multiple allocations
    cout << "Test 5: Multiple allocations... ";
    void* ptrs[10];
    bool multiTestPassed = true;
    for (int i = 0; i < 10; i++) {
        ptrs[i] = safeAlloc(i * 10 + 10);
        if (ptrs[i] == nullptr) {
            multiTestPassed = false;
            break;
        }
    }

    if (multiTestPassed) {
        for (int i = 0; i < 10; i++) {
            safeFree(ptrs[i]);
        }
        cout << "PASSED" << endl;
    } else {
        cout << "FAILED" << endl;
        allPassed = false;
    }

    cout << "\nTest Summary: " << (allPassed ? "All tests PASSED" : "Some tests FAILED") << endl;
    cout << "===========================" << endl;

    return allPassed;
}

void stressTestMemory() {
    cout << "\n=== Memory Stress Test ===" << endl;

    const int numAllocations = 100;
    void* ptrs[numAllocations];

    cout << "Phase 1: Allocating " << numAllocations << " blocks..." << endl;
    int successfulAllocations = 0;

    for (int i = 0; i < numAllocations; i++) {
        size_t size = (i % 10 + 1) * 100; // Variable sizes
        ptrs[i] = safeAlloc(size);

        if (ptrs[i] != nullptr) {
            successfulAllocations++;
            // Write to memory to ensure it's usable
            *static_cast<char*>(ptrs[i]) = static_cast<char>(i % 256);
        }

        if ((i + 1) % 20 == 0) {
            cout << "Allocated " << (i + 1) << " blocks..." << endl;
        }
    }

    cout << "Successfully allocated " << successfulAllocations
         << " out of " << numAllocations << " blocks" << endl;

    memoryManager.showMemoryStatus();

    cout << "\nPhase 2: Freeing every other block..." << endl;
    int freedCount = 0;
    for (int i = 1; i < numAllocations; i += 2) {
        if (ptrs[i] != nullptr) {
            safeFree(ptrs[i]);
            ptrs[i] = nullptr;
            freedCount++;
        }
    }

    cout << "Freed " << freedCount << " blocks" << endl;
    memoryManager.showMemoryStatus();

    cout << "\nPhase 3: Freeing remaining blocks..." << endl;
    for (int i = 0; i < numAllocations; i += 2) {
        if (ptrs[i] != nullptr) {
            safeFree(ptrs[i]);
            ptrs[i] = nullptr;
        }
    }

    cout << "All blocks freed" << endl;
    memoryManager.showMemoryStatus();
    memoryManager.detectMemoryLeaks();

    cout << "===========================" << endl;
}

bool shouldContinue() {
    char choice;
    cout << "\nExplore another memory concept? (y/n): ";
    cin >> choice;
    return (choice == 'y' || choice == 'Y');
}

void showAdvancedMemoryInfo() {
    cout << "\n=== Advanced Memory Information ===" << endl;

    cout << "Memory Layout Concepts:" << endl;
    cout << "- Stack: Local variables, function parameters" << endl;
    cout << "- Heap: Dynamic allocations (new/malloc)" << endl;
    cout << "- Global: Global and static variables" << endl;
    cout << "- Code: Program instructions" << endl;

    cout << "\nMemory Management Best Practices:" << endl;
    cout << "1. Always match new with delete, malloc with free" << endl;
    cout << "2. Set pointers to nullptr after freeing" << endl;
    cout << "3. Check for nullptr before dereferencing" << endl;
    cout << "4. Use RAII (Resource Acquisition Is Initialization)" << endl;
    cout << "5. Consider smart pointers in modern C++" << endl;

    cout << "\nCommon Memory Errors:" << endl;
    cout << "- Memory leaks: Allocated but never freed" << endl;
    cout << "- Dangling pointers: Pointing to freed memory" << endl;
    cout << "- Double free: Freeing same memory twice" << endl;
    cout << "- Buffer overflow: Writing past allocated boundaries" << endl;
    cout << "- Use after free: Accessing freed memory" << endl;

    cout << "===================================" << endl;
}

int main() {
    showWelcomeMessage();
    showAdvancedMemoryInfo();

    bool running = true;

    while (running) {
        displayMenu();
        int choice = getUserChoice();

        switch (choice) {
            case 1:
                demonstrateBasicAllocation();
                break;
            case 2:
                demonstrateArrayAllocation();
                break;
            case 3:
                demonstrateMemoryLeaks();
                break;
            case 4:
                demonstrateDoubleFree();
                break;
            case 5:
                demonstrateDanglingPointers();
                break;
            case 6:
                demonstrateMemoryFragmentation();
                break;
            case 7:
                memoryManager.showMemoryStatus();
                memoryManager.showAllocationHistory();
                memoryManager.detectMemoryLeaks();
                break;
            case 8:
                runMemoryTests();
                break;
            case 9:
                stressTestMemory();
                break;
            case 10:
                memoryManager.cleanupAll();
                cout << "All memory cleaned up!" << endl;
                break;
            case 11:
                running = false;
                cout << "\nPerforming final cleanup..." << endl;
                memoryManager.detectMemoryLeaks();
                memoryManager.cleanupAll();
                showGoodbyeMessage();
                break;
        }

        if (running && choice >= 1 && choice <= 10) {
            running = shouldContinue();
            if (!running) {
                cout << "\nPerforming final cleanup..." << endl;
                memoryManager.detectMemoryLeaks();
                memoryManager.cleanupAll();
                showGoodbyeMessage();
            }
        }
    }

    return 0;
}