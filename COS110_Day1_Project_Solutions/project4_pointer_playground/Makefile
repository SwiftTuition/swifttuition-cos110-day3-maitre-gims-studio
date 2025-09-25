# Swift Tuition COS 110 - Project 4: Pointer Playground
# Makefile for building the interactive pointer demonstration

# Compiler and flags
CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++98 -pedantic
DEBUG_FLAGS = -g -DDEBUG
RELEASE_FLAGS = -O2 -DNDEBUG
TARGET = pointer_playground
SOURCE = main.cpp

# Default build mode
DEBUG ?= 0

ifeq ($(DEBUG), 1)
    CXXFLAGS += $(DEBUG_FLAGS)
    TARGET := $(TARGET)_debug
else
    CXXFLAGS += $(RELEASE_FLAGS)
endif

# Default target
all: $(TARGET)

# Build executable
$(TARGET): $(SOURCE)
	@echo "Compiling $(SOURCE)..."
	$(CXX) $(CXXFLAGS) $(SOURCE) -o $(TARGET)
	@echo "✅ Build complete: $(TARGET)"

# Debug build
debug: DEBUG=1
debug: clean $(TARGET)

# Release build
release: DEBUG=0
release: clean $(TARGET)

# Clean up
clean:
	@echo "Cleaning up..."
	rm -f pointer_playground pointer_playground_debug
	@echo "✅ Clean complete"

# Run the program
run: $(TARGET)
	@echo "Running $(TARGET)..."
	./$(TARGET)

# Test compilation with strict warnings
test-warnings:
	@echo "Testing with maximum warnings..."
	$(CXX) -Wall -Wextra -Wpedantic -Werror $(SOURCE) -o test_compile
	@rm -f test_compile
	@echo "✅ No warnings found"

# Show help
help:
	@echo "Pointer Playground - Available Targets:"
	@echo ""
	@echo "Building:"
	@echo "  all         Build the program (default)"
	@echo "  debug       Build debug version"
	@echo "  release     Build release version"
	@echo ""
	@echo "Maintenance:"
	@echo "  clean       Remove generated files"
	@echo "  run         Build and run the program"
	@echo "  test-warnings Test compilation with strict warnings"
	@echo ""
	@echo "Information:"
	@echo "  help        Show this help message"

# Phony targets
.PHONY: all clean debug release run test-warnings help