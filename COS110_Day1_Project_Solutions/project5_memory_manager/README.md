# Project 5: Memory Manager Solution

## Overview
Advanced memory management system demonstrating dynamic allocation, leak detection, and memory safety concepts. This project provides hands-on experience with manual memory management, debugging techniques, and understanding the critical aspects of memory safety in C++.

## Project Structure
```
project5_memory_manager/
├── memory_manager.h     # Memory manager class and function declarations
├── memory_manager.cpp   # Memory manager implementation
├── main.cpp            # Interactive demonstration program
├── Makefile            # Advanced build system with debugging tools
└── README.md           # This documentation
```

## Key Concepts Demonstrated

### 1. Memory Management System
- **Custom memory allocator** - Wrapper around malloc/free
- **Allocation tracking** - Recording all memory operations
- **Leak detection** - Identifying unreleased memory
- **Double-free prevention** - Detecting multiple free attempts
- **Memory statistics** - Tracking usage patterns

### 2. Memory Block Management
- **Linked list structure** - Tracking allocated blocks
- **Metadata storage** - Size, address, and status information
- **Block lifecycle** - From allocation to deallocation
- **Status tracking** - Active vs freed block identification

### 3. Memory Safety Demonstrations
- **Memory leaks** - Allocated but never freed memory
- **Dangling pointers** - Pointers to freed memory locations
- **Double free errors** - Attempting to free same memory twice
- **Null pointer handling** - Safe handling of nullptr operations
- **Memory fragmentation** - Understanding heap fragmentation

### 4. Advanced Debugging Features
- **Allocation history** - Complete log of memory operations
- **Leak detection** - Automatic identification of unreleased blocks
- **Memory statistics** - Usage patterns and efficiency metrics
- **Stress testing** - High-volume allocation/deallocation scenarios

## Core Classes and Functions

### SimpleMemoryManager Class
```cpp
class SimpleMemoryManager {
private:
    MemoryBlock* allocatedBlocks;  // Linked list of allocations
    size_t totalAllocated;         // Total bytes allocated
    size_t totalFreed;             // Total bytes freed
    int allocationCount;           // Number of allocations

public:
    void* allocateMemory(size_t size);      // Allocate and track memory
    void freeMemory(void* ptr);             // Free and update tracking
    void showMemoryStatus();                // Display usage statistics
    void detectMemoryLeaks();               // Find unreleased memory
    void cleanupAll();                      // Emergency cleanup
};
```

### MemoryBlock Structure
```cpp
struct MemoryBlock {
    void* address;           // Memory address
    size_t size;            // Block size in bytes
    bool isAllocated;       // Current status
    MemoryBlock* next;      // Next block in list
};
```

## Interactive Features

### 1. Basic Memory Operations
- **Single allocation** - Allocating individual variables
- **Array allocation** - Dynamic array creation
- **Memory access** - Safe reading/writing to allocated memory
- **Proper deallocation** - Correct memory release

### 2. Error Demonstration Modules
- **Memory leak creation** - Intentional leak generation
- **Double free attempts** - Detecting multiple free calls
- **Dangling pointer safety** - Handling freed memory access
- **Fragmentation patterns** - Understanding memory layout

### 3. Testing and Analysis
- **Automated tests** - Comprehensive memory operation testing
- **Stress testing** - High-volume allocation scenarios
- **Memory statistics** - Real-time usage monitoring
- **Leak detection** - Automatic memory leak identification

## Compilation and Execution

### Quick Start
```bash
make run
```

### Debug Build with Memory Sanitizers
```bash
make debug
make asan
```

### Memory Leak Detection
```bash
make valgrind    # Using Valgrind (Linux/Mac)
make test-leaks  # Basic leak testing
```

### Build Options
```bash
make              # Release build
make debug        # Debug build with AddressSanitizer
make clean        # Remove generated files
make test-warnings # Test with strict warnings
make show-vars    # Display build configuration
```

## Sample Program Interaction

```
=============================================
   Welcome to Swift Tuition Memory Manager!
     Advanced Memory Management Lab
=============================================

=== Advanced Memory Information ===
Memory Layout Concepts:
- Stack: Local variables, function parameters
- Heap: Dynamic allocations (new/malloc)
- Global: Global and static variables
- Code: Program instructions

=== Memory Management Lab Menu ===
1. Basic Memory Allocation
2. Array Memory Allocation
3. Memory Leak Demonstration
4. Double Free Detection
5. Dangling Pointer Safety
6. Memory Fragmentation Demo
7. Memory Status & Statistics
8. Run Memory Tests
9. Stress Test Memory System
10. Clean Up All Memory
11. Exit
==================================
Choose option (1-11): 1

=== Basic Allocation Demo ===
Allocating memory for an integer...
✅ Allocated 4 bytes at address 0x55b8c8f6b2a0
Stored value 42 at address 0x55b8c8f6b2a0
Freeing the memory...
✅ Freed 4 bytes at address 0x55b8c8f6b2a0
=============================
```

## Memory Safety Features

### Leak Detection System
```cpp
void detectMemoryLeaks() {
    // Scans all tracked allocations
    // Identifies blocks that haven't been freed
    // Reports leaked memory with addresses and sizes
    // Provides summary statistics
}
```

### Double Free Prevention
```cpp
void freeMemory(void* ptr) {
    // Checks if pointer was allocated by this manager
    // Verifies block hasn't already been freed
    // Prevents crashes from double free attempts
    // Updates tracking information
}
```

### Memory Statistics Tracking
```cpp
void showMemoryStatus() {
    // Total allocated vs freed bytes
    // Number of active allocations
    // Allocation count statistics
    // Current memory usage
}
```

## Advanced Features

### Stress Testing
- **High-volume allocations** - Testing system limits
- **Fragmentation simulation** - Creating memory gaps
- **Pattern testing** - Various allocation/deallocation sequences
- **Performance measurement** - Timing memory operations

### Memory Layout Analysis
- **Address visualization** - Showing memory addresses
- **Fragmentation detection** - Identifying memory gaps
- **Allocation patterns** - Understanding memory layout
- **Block relationships** - How allocations relate to each other

### Error Recovery
- **Graceful failure handling** - Managing allocation failures
- **Automatic cleanup** - Emergency memory release
- **State consistency** - Maintaining valid internal state
- **Error reporting** - Clear error messages and guidance

## Debugging Tools Integration

### AddressSanitizer Support
```bash
make debug  # Builds with -fsanitize=address
```
- Detects buffer overflows
- Finds use-after-free errors
- Identifies memory leaks
- Reports stack traces for errors

### Valgrind Integration
```bash
make valgrind  # Runs with Valgrind
```
- Comprehensive memory error detection
- Detailed leak analysis
- Cache profiling capabilities
- Memory usage tracking

## Learning Objectives

After completing this project, students should understand:

1. **Memory lifecycle** - Allocation, usage, and deallocation phases
2. **Heap management** - How dynamic memory allocation works
3. **Common errors** - Memory leaks, double frees, dangling pointers
4. **Debugging techniques** - Using tools to find memory errors
5. **Safe practices** - Writing memory-safe C++ code
6. **Performance implications** - Memory allocation costs and patterns
7. **Resource management** - RAII principles and cleanup strategies

## Best Practices Demonstrated

### Memory Safety Rules
1. **Always match allocations** - new/delete, malloc/free
2. **Initialize pointers** - Set to nullptr when not pointing to valid memory
3. **Check for null** - Verify pointers before dereferencing
4. **Set to null after free** - Prevent dangling pointer usage
5. **Use scope-based cleanup** - RAII when possible

### Error Prevention Strategies
1. **Wrapper functions** - Encapsulate allocation/deallocation
2. **Tracking systems** - Monitor all memory operations
3. **Automated testing** - Regular verification of memory safety
4. **Tool integration** - Use sanitizers and analyzers
5. **Clear ownership** - Define who owns and frees memory

## Performance Considerations

### Memory Allocation Costs
- **Heap allocation overhead** - malloc/new performance impact
- **Fragmentation effects** - How memory layout affects performance
- **Cache locality** - Benefits of contiguous memory access
- **Allocation patterns** - Efficient memory usage strategies

### Optimization Techniques
- **Pool allocation** - Pre-allocating blocks for reuse
- **Stack allocation** - Preferring automatic storage when possible
- **Smart pointers** - Modern C++ memory management
- **Container usage** - Standard library memory management

## Code Quality Standards
- ✅ No compiler warnings with `-Wall -Wextra`
- ✅ C++98 standard compliance
- ✅ Memory safety verification
- ✅ Comprehensive error handling
- ✅ Tool integration (AddressSanitizer, Valgrind)
- ✅ Educational progression and clarity

## Next Steps
This project prepares students for:
1. **Modern C++ features** - Smart pointers and RAII
2. **Advanced data structures** - Linked lists, trees, graphs
3. **Performance optimization** - Memory-efficient algorithms
4. **System programming** - Understanding OS memory management
5. **Professional development** - Industry-standard debugging practices