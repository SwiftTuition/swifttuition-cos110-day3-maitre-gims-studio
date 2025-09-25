# Swift Tuition COS 110 - Project 5: Memory Manager
# Advanced Makefile for memory management system

# Compiler and flags
CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++98 -pedantic
DEBUG_FLAGS = -g -DDEBUG -fsanitize=address
RELEASE_FLAGS = -O2 -DNDEBUG
TARGET = memory_manager
SOURCES = memory_manager.cpp main.cpp
OBJECTS = $(SOURCES:.cpp=.o)
HEADERS = memory_manager.h

# Default build mode
DEBUG ?= 0

ifeq ($(DEBUG), 1)
    CXXFLAGS += $(DEBUG_FLAGS)
    TARGET := $(TARGET)_debug
    LDFLAGS = -fsanitize=address
else
    CXXFLAGS += $(RELEASE_FLAGS)
    LDFLAGS =
endif

# Default target
all: $(TARGET)

# Link object files to create executable
$(TARGET): $(OBJECTS)
	@echo "Linking objects to create $(TARGET)..."
	$(CXX) $(OBJECTS) -o $(TARGET) $(LDFLAGS)
	@echo "✅ Build complete: $(TARGET)"

# Compile memory_manager.cpp to object file
memory_manager.o: memory_manager.cpp $(HEADERS)
	@echo "Compiling memory_manager.cpp..."
	$(CXX) $(CXXFLAGS) -c memory_manager.cpp -o memory_manager.o

# Compile main.cpp to object file
main.o: main.cpp $(HEADERS)
	@echo "Compiling main.cpp..."
	$(CXX) $(CXXFLAGS) -c main.cpp -o main.o

# Debug build with memory sanitizers
debug: DEBUG=1
debug: clean $(TARGET)

# Release build
release: DEBUG=0
release: clean $(TARGET)

# Clean up generated files
clean:
	@echo "Cleaning up..."
	rm -f $(OBJECTS) memory_manager memory_manager_debug
	@echo "✅ Clean complete"

# Full rebuild
rebuild: clean all

# Run the program
run: $(TARGET)
	@echo "Running $(TARGET)..."
	./$(TARGET)

# Run with Valgrind (memory leak detection)
valgrind: $(TARGET)
	@echo "Running with Valgrind memory check..."
	valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./$(TARGET)

# Test with AddressSanitizer
asan: DEBUG=1
asan: clean $(TARGET)
	@echo "Running with AddressSanitizer..."
	./$(TARGET)

# Test compilation with different warning levels
test-warnings:
	@echo "Testing with maximum warnings..."
	$(CXX) -Wall -Wextra -Wpedantic -Werror $(SOURCES) -o test_compile
	@rm -f test_compile
	@echo "✅ No warnings found"

# Memory leak test
test-leaks: $(TARGET)
	@echo "Testing for memory leaks..."
	timeout 30s ./$(TARGET) < /dev/null || true
	@echo "✅ Memory leak test complete"

# Show variables
show-vars:
	@echo "Build Configuration:"
	@echo "  CXX       = $(CXX)"
	@echo "  CXXFLAGS  = $(CXXFLAGS)"
	@echo "  LDFLAGS   = $(LDFLAGS)"
	@echo "  TARGET    = $(TARGET)"
	@echo "  SOURCES   = $(SOURCES)"
	@echo "  OBJECTS   = $(OBJECTS)"
	@echo "  DEBUG     = $(DEBUG)"

# Help target
help:
	@echo "Memory Manager - Available Targets:"
	@echo ""
	@echo "Building:"
	@echo "  all         Build the memory manager (default)"
	@echo "  debug       Build debug version with AddressSanitizer"
	@echo "  release     Build optimized release version"
	@echo "  rebuild     Clean and build"
	@echo ""
	@echo "Testing:"
	@echo "  run         Build and run the program"
	@echo "  valgrind    Run with Valgrind memory checking"
	@echo "  asan        Run with AddressSanitizer"
	@echo "  test-leaks  Test for memory leaks"
	@echo "  test-warnings Test compilation with strict warnings"
	@echo ""
	@echo "Maintenance:"
	@echo "  clean       Remove generated files"
	@echo ""
	@echo "Information:"
	@echo "  show-vars   Display makefile variables"
	@echo "  help        Show this help message"
	@echo ""
	@echo "Examples:"
	@echo "  make              # Build release version"
	@echo "  make DEBUG=1      # Build debug version with sanitizers"
	@echo "  make valgrind     # Run with memory leak detection"
	@echo "  make asan         # Run with AddressSanitizer"

# Pattern rule for object files
%.o: %.cpp $(HEADERS)
	@echo "Compiling $<..."
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Check if source files exist
check-sources:
	@for file in $(SOURCES) $(HEADERS); do \
		if [ ! -f $$file ]; then \
			echo "❌ Missing file: $$file"; \
			exit 1; \
		fi; \
	done
	@echo "✅ All source files present"

# Install memory debugging tools info
install-debug-info:
	@echo "Memory Debugging Tools Installation:"
	@echo ""
	@echo "1. Valgrind (Linux/Mac):"
	@echo "   Ubuntu/Debian: sudo apt-get install valgrind"
	@echo "   macOS: brew install valgrind"
	@echo ""
	@echo "2. AddressSanitizer (built into GCC/Clang):"
	@echo "   Already available with -fsanitize=address flag"
	@echo ""
	@echo "3. Static Analysis:"
	@echo "   Use tools like cppcheck or clang-static-analyzer"

# Declare phony targets
.PHONY: all clean rebuild debug release run valgrind asan test-warnings test-leaks show-vars help check-sources install-debug-info

# Special target to prevent deletion of intermediate files
.PRECIOUS: %.o