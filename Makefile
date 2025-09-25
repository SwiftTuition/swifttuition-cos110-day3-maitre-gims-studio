# Maître Gims Music Studio - C++ Build System
# Comprehensive testing with style and Valgrind integration

# Compiler settings
CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++98 -g -O0

# Color codes for output
RED = \033[0;31m
GREEN = \033[0;32m
YELLOW = \033[0;33m
BLUE = \033[0;34m
PURPLE = \033[0;35m
CYAN = \033[0;36m
NC = \033[0m # No Color

# Directories
SRC_DIR = src
TEST_DIR = tests
SOLUTION_DIR = solution
BUILD_DIR = build

# Source files
SOURCES = $(SRC_DIR)/musictrack.cpp
HEADERS = $(SRC_DIR)/musictrack.h
MAIN_SOURCE = $(SRC_DIR)/main.cpp

# Test executables
TEST_BASIC = $(BUILD_DIR)/test_basic
TEST_EDGE = $(BUILD_DIR)/test_edge
TEST_MEMORY = $(BUILD_DIR)/test_memory
TEST_IMPLEMENTATION = $(BUILD_DIR)/test_implementation
MAIN_DEMO = $(BUILD_DIR)/demo
SOLUTION_TEST = $(BUILD_DIR)/test_solution

# Create build directory
$(BUILD_DIR):
	@mkdir -p $(BUILD_DIR)

# Build main demo program
$(MAIN_DEMO): $(BUILD_DIR) $(SOURCES) $(MAIN_SOURCE) $(HEADERS)
	@echo "$(CYAN)🎵 Building Maître Gims Studio Demo...$(NC)"
	$(CXX) $(CXXFLAGS) $(SOURCES) $(MAIN_SOURCE) -o $(MAIN_DEMO)
	@echo "$(GREEN)✅ Demo built successfully!$(NC)"

# Build test executables
$(TEST_BASIC): $(BUILD_DIR) $(SOURCES) $(TEST_DIR)/test_basic.cpp $(HEADERS)
	@echo "$(BLUE)🧪 Building basic functionality tests...$(NC)"
	$(CXX) $(CXXFLAGS) $(SOURCES) $(TEST_DIR)/test_basic.cpp -o $(TEST_BASIC)
	@echo "$(GREEN)✅ Basic tests built!$(NC)"

$(TEST_EDGE): $(BUILD_DIR) $(SOURCES) $(TEST_DIR)/test_edge.cpp $(HEADERS)
	@echo "$(YELLOW)⚡ Building edge case tests...$(NC)"
	$(CXX) $(CXXFLAGS) $(SOURCES) $(TEST_DIR)/test_edge.cpp -o $(TEST_EDGE)
	@echo "$(GREEN)✅ Edge tests built!$(NC)"

$(TEST_MEMORY): $(BUILD_DIR) $(SOURCES) $(TEST_DIR)/test_memory.cpp $(HEADERS)
	@echo "$(PURPLE)🧠 Building memory management tests...$(NC)"
	$(CXX) $(CXXFLAGS) $(SOURCES) $(TEST_DIR)/test_memory.cpp -o $(TEST_MEMORY)
	@echo "$(GREEN)✅ Memory tests built!$(NC)"

$(TEST_IMPLEMENTATION): $(BUILD_DIR) $(SOURCES) $(TEST_DIR)/test_implementation.cpp $(HEADERS)
	@echo "$(CYAN)🏗️ Building implementation quality tests...$(NC)"
	$(CXX) $(CXXFLAGS) $(SOURCES) $(TEST_DIR)/test_implementation.cpp -o $(TEST_IMPLEMENTATION)
	@echo "$(GREEN)✅ Implementation tests built!$(NC)"

$(SOLUTION_TEST): $(BUILD_DIR) $(SOLUTION_DIR)/musictrack_solution.cpp $(SOLUTION_DIR)/test_solution.cpp
	@echo "$(GREEN)🔐 Building solution verification...$(NC)"
	$(CXX) $(CXXFLAGS) $(SOLUTION_DIR)/musictrack_solution.cpp $(SOLUTION_DIR)/test_solution.cpp -o $(SOLUTION_TEST)
	@echo "$(GREEN)✅ Solution test built!$(NC)"

# Default target - build everything
all: $(MAIN_DEMO) $(TEST_BASIC) $(TEST_EDGE) $(TEST_MEMORY) $(TEST_IMPLEMENTATION)

# Run demo program
demo: $(MAIN_DEMO)
	@echo "$(CYAN)🎤 Running Maître Gims Studio Demo...$(NC)"
	@echo "$(CYAN)=====================================$(NC)"
	./$(MAIN_DEMO)

# Run individual test suites
test-basic: $(TEST_BASIC)
	@echo "$(BLUE)🧪 Running Basic Functionality Tests (40% of grade)$(NC)"
	@echo "$(BLUE)====================================================$(NC)"
	./$(TEST_BASIC)

test-edge: $(TEST_EDGE)
	@echo "$(YELLOW)⚡ Running Edge Case Tests (30% of grade)$(NC)"
	@echo "$(YELLOW)===========================================$(NC)"
	./$(TEST_EDGE)

test-memory: $(TEST_MEMORY)
	@echo "$(PURPLE)🧠 Running Memory Management Tests (20% of grade)$(NC)"
	@echo "$(PURPLE)===================================================$(NC)"
	./$(TEST_MEMORY)

test-implementation: $(TEST_IMPLEMENTATION)
	@echo "$(CYAN)🏗️ Running Implementation Quality Tests (10% of grade)$(NC)"
	@echo "$(CYAN)=======================================================$(NC)"
	./$(TEST_IMPLEMENTATION)

# Run all tests in sequence
test: $(TEST_BASIC) $(TEST_EDGE) $(TEST_MEMORY) $(TEST_IMPLEMENTATION)
	@echo "$(GREEN)🎵 Running Complete Test Suite for Maître Gims Studio$(NC)"
	@echo "$(GREEN)======================================================$(NC)"
	@echo ""
	@$(MAKE) test-basic
	@echo ""
	@$(MAKE) test-edge
	@echo ""
	@$(MAKE) test-memory
	@echo ""
	@$(MAKE) test-implementation
	@echo ""
	@echo "$(GREEN)📊 Complete Test Suite Finished!$(NC)"
	@echo "$(GREEN)Total possible score: 100 points (40+30+20+10)$(NC)"

# Run tests with Valgrind (memory leak detection)
valgrind-basic: $(TEST_BASIC)
	@echo "$(RED)🔍 Running Basic Tests with Valgrind Memory Analysis...$(NC)"
	@command -v valgrind >/dev/null 2>&1 || { echo "$(RED)❌ Valgrind not found. Install with: sudo apt-get install valgrind$(NC)"; exit 1; }
	valgrind --tool=memcheck --leak-check=full --show-leak-kinds=all --track-origins=yes ./$(TEST_BASIC)

valgrind-memory: $(TEST_MEMORY)
	@echo "$(RED)🔍 Running Memory Tests with Valgrind Analysis...$(NC)"
	@command -v valgrind >/dev/null 2>&1 || { echo "$(RED)❌ Valgrind not found. Install with: sudo apt-get install valgrind$(NC)"; exit 1; }
	valgrind --tool=memcheck --leak-check=full --show-leak-kinds=all --track-origins=yes ./$(TEST_MEMORY)

valgrind-demo: $(MAIN_DEMO)
	@echo "$(RED)🔍 Running Demo with Valgrind Memory Analysis...$(NC)"
	@command -v valgrind >/dev/null 2>&1 || { echo "$(RED)❌ Valgrind not found. Install with: sudo apt-get install valgrind$(NC)"; exit 1; }
	valgrind --tool=memcheck --leak-check=full --show-leak-kinds=all --track-origins=yes ./$(MAIN_DEMO)

# Quick compilation check
compile-check:
	@echo "$(CYAN)🔧 Quick Compilation Check...$(NC)"
	$(CXX) $(CXXFLAGS) -fsyntax-only $(SOURCES) $(MAIN_SOURCE)
	@echo "$(GREEN)✅ Code compiles without errors!$(NC)"

# Solution testing (for instructors)
test-solution: $(SOLUTION_TEST)
	@echo "$(GREEN)🔐 Running Solution Verification Tests...$(NC)"
	@echo "$(GREEN)==========================================$(NC)"
	./$(SOLUTION_TEST)

# Clean build artifacts
clean:
	@echo "$(YELLOW)🧹 Cleaning build artifacts...$(NC)"
	rm -rf $(BUILD_DIR)
	@echo "$(GREEN)✅ Clean completed!$(NC)"

# Full clean and rebuild
rebuild: clean all
	@echo "$(GREEN)🔄 Full rebuild completed!$(NC)"

# Help target
help:
	@echo "$(CYAN)🎵 Maître Gims Music Studio - Available Commands$(NC)"
	@echo "$(CYAN)=================================================$(NC)"
	@echo ""
	@echo "$(GREEN)Building:$(NC)"
	@echo "  make all              - Build all targets (demo + tests)"
	@echo "  make demo             - Build and run the demo program"
	@echo "  make compile-check    - Quick syntax check"
	@echo ""
	@echo "$(GREEN)Testing:$(NC)"
	@echo "  make test             - Run all test suites (100 points total)"
	@echo "  make test-basic       - Run basic functionality tests (40 points)"
	@echo "  make test-edge        - Run edge case tests (30 points)"
	@echo "  make test-memory      - Run memory management tests (20 points)"
	@echo "  make test-implementation - Run code quality tests (10 points)"
	@echo ""
	@echo "$(GREEN)Memory Analysis:$(NC)"
	@echo "  make valgrind-basic   - Run basic tests with Valgrind"
	@echo "  make valgrind-memory  - Run memory tests with Valgrind"
	@echo "  make valgrind-demo    - Run demo with Valgrind"
	@echo ""
	@echo "$(GREEN)Maintenance:$(NC)"
	@echo "  make clean            - Remove build artifacts"
	@echo "  make rebuild          - Clean and rebuild everything"
	@echo "  make help             - Show this help message"
	@echo ""
	@echo "$(YELLOW)💡 Tip: Use 'make test' to run the complete grading suite!$(NC)"

# Declare phony targets
.PHONY: all demo test test-basic test-edge test-memory test-implementation valgrind-basic valgrind-memory valgrind-demo compile-check test-solution clean rebuild help