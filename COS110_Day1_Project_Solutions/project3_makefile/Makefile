# Swift Tuition COS 110 - Project 3: Makefile Master
# Professional-grade Makefile demonstrating build automation

# Variables for easy configuration
CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++98 -pedantic
DEBUG_FLAGS = -g -DDEBUG
RELEASE_FLAGS = -O2 -DNDEBUG
TARGET = calculator
SOURCES = calculator.cpp main.cpp
OBJECTS = $(SOURCES:.cpp=.o)
HEADERS = calculator.h

# Default build mode (can be overridden with make DEBUG=1)
DEBUG ?= 0

ifeq ($(DEBUG), 1)
    CXXFLAGS += $(DEBUG_FLAGS)
    TARGET := $(TARGET)_debug
else
    CXXFLAGS += $(RELEASE_FLAGS)
endif

# Default target
all: $(TARGET)

# Link object files to create executable
$(TARGET): $(OBJECTS)
	@echo "Linking objects to create $(TARGET)..."
	$(CXX) $(OBJECTS) -o $(TARGET)
	@echo "✅ Build complete: $(TARGET)"

# Compile calculator.cpp to object file
calculator.o: calculator.cpp $(HEADERS)
	@echo "Compiling calculator.cpp..."
	$(CXX) $(CXXFLAGS) -c calculator.cpp -o calculator.o

# Compile main.cpp to object file
main.o: main.cpp $(HEADERS)
	@echo "Compiling main.cpp..."
	$(CXX) $(CXXFLAGS) -c main.cpp -o main.o

# Debug build
debug: DEBUG=1
debug: clean $(TARGET)

# Release build (explicit)
release: DEBUG=0
release: clean $(TARGET)

# Clean up generated files
clean:
	@echo "Cleaning up..."
	rm -f $(OBJECTS) calculator calculator_debug
	@echo "✅ Clean complete"

# Full rebuild
rebuild: clean all

# Install to system (optional)
install: $(TARGET)
	@echo "Installing $(TARGET)..."
	cp $(TARGET) /usr/local/bin/
	@echo "✅ Installed to /usr/local/bin/"

# Uninstall from system
uninstall:
	@echo "Uninstalling calculator..."
	rm -f /usr/local/bin/calculator /usr/local/bin/calculator_debug
	@echo "✅ Uninstalled"

# Run the program
run: $(TARGET)
	@echo "Running $(TARGET)..."
	./$(TARGET)

# Test compilation with different warning levels
test-warnings:
	@echo "Testing with maximum warnings..."
	$(CXX) -Wall -Wextra -Wpedantic -Werror $(SOURCES) -o test_compile
	@rm -f test_compile
	@echo "✅ No warnings found"

# Show variables (useful for debugging makefile)
show-vars:
	@echo "Build Configuration:"
	@echo "  CXX       = $(CXX)"
	@echo "  CXXFLAGS  = $(CXXFLAGS)"
	@echo "  TARGET    = $(TARGET)"
	@echo "  SOURCES   = $(SOURCES)"
	@echo "  OBJECTS   = $(OBJECTS)"
	@echo "  DEBUG     = $(DEBUG)"

# Help target
help:
	@echo "Swift Tuition Calculator - Available Targets:"
	@echo ""
	@echo "Building:"
	@echo "  all         Build the calculator (default)"
	@echo "  debug       Build debug version with symbols"
	@echo "  release     Build optimized release version"
	@echo "  rebuild     Clean and build"
	@echo ""
	@echo "Maintenance:"
	@echo "  clean       Remove generated files"
	@echo "  install     Install to /usr/local/bin"
	@echo "  uninstall   Remove from /usr/local/bin"
	@echo ""
	@echo "Testing:"
	@echo "  run         Build and run the program"
	@echo "  test-warnings Test compilation with strict warnings"
	@echo ""
	@echo "Information:"
	@echo "  show-vars   Display makefile variables"
	@echo "  help        Show this help message"
	@echo ""
	@echo "Examples:"
	@echo "  make              # Build release version"
	@echo "  make DEBUG=1      # Build debug version"
	@echo "  make clean all    # Clean rebuild"
	@echo "  make run          # Build and run"

# Pattern rule for object files (advanced)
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

# Dependency generation (advanced feature)
depend:
	@echo "Generating dependencies..."
	$(CXX) $(CXXFLAGS) -MM $(SOURCES) > .depend
	@echo "✅ Dependencies generated"

# Include dependencies if they exist
-include .depend

# Declare phony targets (targets that don't create files)
.PHONY: all clean rebuild debug release install uninstall run test-warnings show-vars help check-sources depend

# Special target to prevent deletion of intermediate files
.PRECIOUS: %.o

# Make sure clean is always run
.NOTPARALLEL: clean