// Swift Tuition COS 110 Day 1 Quiz Data
// Comprehensive 130-question assessment covering all Day 1 topics

const quizData = [
    // Project Structure & File Organization (15 questions)
    {
        id: 1,
        section: "Project Structure",
        subsection: "Basic Concepts",
        type: "multiple_choice",
        question: "What is the main advantage of separating C++ code into multiple files?",
        options: [
            "It makes the program run faster",
            "It improves code organization and reusability",
            "It reduces memory usage",
            "It automatically fixes compilation errors"
        ],
        correct: 1,
        explanation: "Separating code into multiple files improves organization, makes code reusable across projects, and allows multiple developers to work on different parts simultaneously.",
        marks: 1
    },
    {
        id: 2,
        section: "Project Structure",
        subsection: "File Types",
        type: "fill_blank",
        question: "Header files in C++ typically have the extension _____ and contain function _____.",
        correct: [".h", "declarations"],
        explanation: "Header files use the .h extension and contain function declarations (not implementations), class definitions, and other declarations that need to be shared between source files.",
        marks: 2
    },
    {
        id: 3,
        section: "Project Structure",
        subsection: "Best Practices",
        type: "multiple_choice_multiple",
        question: "Which of the following are good practices for organizing C++ code? (Select all that apply)",
        options: [
            "Put all code in a single file for simplicity",
            "Separate interface (declarations) from implementation",
            "Use meaningful file names",
            "Include everything in header files",
            "Group related functions in the same source file"
        ],
        correct: [1, 2, 4],
        explanation: "Good practices include separating interface from implementation, using meaningful names, and grouping related functionality. Putting everything in one file or including implementations in headers are poor practices.",
        marks: 3
    },
    {
        id: 4,
        section: "Project Structure",
        subsection: "Compilation Benefits",
        type: "true_false",
        question: "The main advantage of using multiple files is that it allows different parts of the program to be compiled independently.",
        correct: true,
        explanation: "This is called separate compilation and it means you only need to recompile files that changed, not the entire program.",
        marks: 1
    },
    {
        id: 5,
        section: "Project Structure",
        subsection: "File Organization",
        type: "fill_blank",
        question: "When organizing a C++ project, the _____ files contain declarations while the _____ files contain implementations.",
        correct: ["header (.h)", "source (.cpp)"],
        explanation: "Header files (.h) contain declarations that are shared between files, while source files (.cpp) contain the actual implementations.",
        marks: 2
    },

    // Compilation Process (27 questions)
    {
        id: 6,
        section: "Compilation",
        subsection: "Linking",
        type: "multiple_choice",
        question: "What happens during the linking stage of compilation?",
        options: [
            "Source code is converted to assembly language",
            "Preprocessor directives are processed",
            "Object files are combined into an executable",
            "Syntax errors are checked"
        ],
        correct: 2,
        explanation: "During linking, the linker combines object files (.o) and resolves external references to create the final executable program.",
        marks: 1
    },
    {
        id: 7,
        section: "Compilation",
        subsection: "Process Steps",
        type: "true_false",
        question: "The C++ compilation process directly converts source code (.cpp files) into an executable program in one step.",
        correct: false,
        explanation: "The compilation process has multiple steps: preprocessing, compilation to assembly, assembly to object code, and finally linking object files to create an executable.",
        marks: 1
    },
    {
        id: 8,
        section: "Compilation",
        subsection: "Stages",
        type: "fill_blank",
        question: "The four main stages of C++ compilation are: _____, _____, _____, and _____.",
        correct: ["preprocessing", "compilation", "assembly", "linking"],
        explanation: "These four stages transform source code through intermediate forms (.i, .s, .o) before creating the final executable.",
        marks: 4
    },
    {
        id: 9,
        section: "Compilation",
        subsection: "Object Files",
        type: "multiple_choice",
        question: "Object files typically have which extension?",
        options: [
            ".exe",
            ".cpp",
            ".o (or .obj on Windows)",
            ".h"
        ],
        correct: 2,
        explanation: "Object files contain compiled machine code that hasn't been linked yet. They use .o extension on Unix/Linux systems and .obj on Windows.",
        marks: 1
    },
    {
        id: 10,
        section: "Compilation",
        subsection: "Object Files",
        type: "fill_blank",
        question: "Object files typically have the extension _____ and contain _____ code that hasn't been linked yet.",
        correct: [".o", "machine"],
        explanation: "Object files have the .o extension (or .obj on Windows) and contain machine code that has been compiled but not yet linked into an executable.",
        marks: 2
    },
    {
        id: 41,
        section: "Compilation",
        subsection: "Dependencies",
        type: "code_analysis",
        question: "Given this file structure:\nproject/\n├── main.cpp\n├── utils.cpp\n├── utils.h\n└── Makefile\n\nIf you modify only utils.h, which files need to be recompiled?",
        options: [
            "Only utils.cpp",
            "Only main.cpp",
            "Both main.cpp and utils.cpp",
            "None of them"
        ],
        correct: 2,
        explanation: "Both files that include utils.h need to be recompiled because the header contains declarations they depend on.",
        marks: 2
    },
    {
        id: 42,
        section: "Compilation",
        subsection: "Preprocessing",
        type: "multiple_choice",
        question: "What happens during the preprocessing stage?",
        options: [
            "Syntax errors are found",
            "#include directives copy file contents",
            "Object files are created",
            "The executable is generated"
        ],
        correct: 1,
        explanation: "The preprocessor handles #include directives by literally copying the contents of included files into the source file.",
        marks: 1
    },
    {
        id: 43,
        section: "Compilation",
        subsection: "Compiler Flags",
        type: "fill_blank",
        question: "The command `g++ -E source.cpp` will stop after the _____ stage and produce a _____ file.",
        correct: ["preprocessing", ".i"],
        explanation: "The -E flag tells g++ to stop after preprocessing and output the preprocessed source to a .i file.",
        marks: 2
    },
    {
        id: 44,
        section: "Compilation",
        subsection: "File Types",
        type: "true_false",
        question: "Object files contain human-readable assembly code.",
        correct: false,
        explanation: "Object files contain binary machine code, not human-readable assembly. Assembly code is in .s files.",
        marks: 1
    },
    {
        id: 45,
        section: "Compilation",
        subsection: "Debug Information",
        type: "multiple_choice",
        question: "Which compilation flag is used to generate debugging information?",
        options: [
            "-O2",
            "-g",
            "-Wall",
            "-std=c++98"
        ],
        correct: 1,
        explanation: "The -g flag includes debugging symbols in the compiled code, allowing debuggers to work with the program.",
        marks: 1
    },
    {
        id: 46,
        section: "Compilation",
        subsection: "Compile Commands",
        type: "code_analysis",
        question: "What does this compilation command do?\ng++ -c calculator.cpp -o calculator.o",
        options: [
            "Creates an executable named calculator.o",
            "Compiles and links to create calculator.o",
            "Compiles only, creating object file calculator.o",
            "Preprocesses calculator.cpp"
        ],
        correct: 2,
        explanation: "The -c flag means \"compile only\" - it creates an object file without linking.",
        marks: 1
    },
    {
        id: 47,
        section: "Compilation",
        subsection: "Warning Flags",
        type: "fill_blank",
        question: "The _____ flag enables all common warnings, while _____ enables extra warnings beyond that.",
        correct: ["-Wall", "-Wextra"],
        explanation: "-Wall enables common warnings, and -Wextra enables additional warnings for even stricter code checking.",
        marks: 2
    },
    {
        id: 48,
        section: "Compilation",
        subsection: "Linker Function",
        type: "multiple_choice",
        question: "What does the linker resolve?",
        options: [
            "Syntax errors",
            "External function references",
            "Preprocessor directives",
            "Variable types"
        ],
        correct: 1,
        explanation: "The linker resolves external references - connecting function calls to their implementations across different object files.",
        marks: 1
    },
    {
        id: 49,
        section: "Compilation",
        subsection: "Assembly Stage",
        type: "true_false",
        question: "The assembly stage converts C++ code directly to machine code.",
        correct: false,
        explanation: "The assembly stage converts assembly code to machine code. C++ is converted to assembly in the compilation stage.",
        marks: 1
    },
    {
        id: 50,
        section: "Compilation",
        subsection: "Linking Commands",
        type: "code_analysis",
        question: "If you have these files: main.o, utils.o, helper.o, what command links them into an executable called \"program\"?",
        options: [
            "g++ -c main.o utils.o helper.o -o program",
            "g++ main.o utils.o helper.o -o program",
            "g++ -link main.o utils.o helper.o program",
            "ld main.o utils.o helper.o -o program"
        ],
        correct: 1,
        explanation: "g++ without -c flag links object files. The -o flag specifies the output executable name.",
        marks: 1
    },
    {
        id: 51,
        section: "Compilation",
        subsection: "File Extensions",
        type: "fill_blank",
        question: "During compilation, _____ files are converted to _____ files, then to _____ files, and finally linked into an executable.",
        correct: [".cpp", ".o (object)", ".exe (executable)"],
        explanation: "The progression is source (.cpp) → object (.o) → executable (.exe or no extension on Unix).",
        marks: 3
    },
    {
        id: 52,
        section: "Compilation",
        subsection: "Process Order",
        type: "multiple_choice",
        question: "Which of these happens FIRST in the compilation process?",
        options: [
            "Assembly to machine code",
            "Linking object files",
            "Expanding #include directives",
            "Converting C++ to assembly"
        ],
        correct: 2,
        explanation: "Preprocessing (including expanding #include) happens first, before any actual compilation.",
        marks: 1
    },
    {
        id: 53,
        section: "Compilation",
        subsection: "Object Compatibility",
        type: "true_false",
        question: "You can link object files created with different compiler flags.",
        correct: true,
        explanation: "As long as the object files are compatible (same architecture, ABI), they can be linked regardless of the compilation flags used.",
        marks: 1
    },
    {
        id: 54,
        section: "Compilation",
        subsection: "Build Strategies",
        type: "code_analysis",
        question: "What's the difference between these two commands?\ng++ main.cpp utils.cpp -o program\ng++ -c main.cpp && g++ -c utils.cpp && g++ main.o utils.o -o program",
        options: [
            "The first is faster",
            "They produce different executables",
            "The second allows partial recompilation",
            "The first includes debugging information"
        ],
        correct: 2,
        explanation: "The second approach creates separate object files, allowing you to recompile only changed source files in future builds.",
        marks: 2
    },
    {
        id: 55,
        section: "Compilation",
        subsection: "Symbol Tables",
        type: "fill_blank",
        question: "The _____ contains the machine code instructions, while the _____ contains metadata about functions and variables for debugging.",
        correct: ["object file", "symbol table"],
        explanation: "Object files contain the compiled machine code, and symbol tables contain debugging and linking information.",
        marks: 2
    },

    // Header Files & Header Guards (22 questions)
    {
        id: 11,
        section: "Header Files",
        subsection: "Header Guards",
        type: "multiple_choice",
        question: "What is the purpose of header guards in C++?",
        options: [
            "To prevent header files from being included multiple times",
            "To protect header files from being modified",
            "To encrypt sensitive information in headers",
            "To automatically generate documentation"
        ],
        correct: 0,
        explanation: "Header guards (using #ifndef, #define, #endif) prevent a header file from being included multiple times in the same compilation unit, which would cause redefinition errors.",
        marks: 1
    },
    {
        id: 12,
        section: "Header Files",
        subsection: "Content Guidelines",
        type: "true_false",
        question: "Header files should contain function implementations to make the code more organized.",
        correct: false,
        explanation: "Header files should contain declarations, not implementations. Implementations go in .cpp files to avoid multiple definition errors during linking.",
        marks: 1
    },
    {
        id: 13,
        section: "Header Files",
        subsection: "Guard Syntax",
        type: "fill_blank",
        question: "The three parts of a header guard are: _____, _____, and _____.",
        correct: ["#ifndef", "#define", "#endif"],
        explanation: "These preprocessor directives work together to ensure the header content is only included once per compilation unit.",
        marks: 3
    },
    {
        id: 14,
        section: "Header Files",
        subsection: "Appropriate Content",
        type: "multiple_choice",
        question: "Which of the following should typically go in a header file?",
        options: [
            "Function implementations",
            "Function declarations",
            "Global variable definitions",
            "Complete program logic"
        ],
        correct: 1,
        explanation: "Header files should contain declarations (function prototypes, class definitions, etc.) that need to be shared between source files.",
        marks: 1
    },
    {
        id: 15,
        section: "Header Files",
        subsection: "Guard Mechanism",
        type: "code_analysis",
        question: "Given this header guard:\n#ifndef CALCULATOR_H\n#define CALCULATOR_H\n// content here\n#endif\n\nWhat happens if this header is included twice in the same file?",
        options: [
            "Compilation error",
            "The content is included twice",
            "The content is included only once",
            "Runtime error"
        ],
        correct: 2,
        explanation: "The header guard ensures that after the first inclusion, subsequent inclusions are skipped because CALCULATOR_H is already defined.",
        marks: 2
    },
    {
        id: 56,
        section: "Header Files",
        subsection: "Common Mistakes",
        type: "code_analysis",
        question: "What's wrong with this header file?\n// math_utils.h\nint globalCounter = 0;  // Line 1\nint add(int a, int b);  // Line 2",
        options: [
            "Missing header guard",
            "Global variable definition in header",
            "Both a and b",
            "Nothing wrong"
        ],
        correct: 2,
        explanation: "Headers should have guards AND should not define variables (only declare them) to avoid multiple definition errors.",
        marks: 2
    },
    {
        id: 57,
        section: "Header Files",
        subsection: "Include Styles",
        type: "multiple_choice",
        question: "What's the difference between these two include styles?\n#include <iostream>\n#include \"myheader.h\"",
        options: [
            "No difference",
            "Angle brackets for system headers, quotes for user headers",
            "Quotes are faster",
            "Angle brackets work only on Unix"
        ],
        correct: 1,
        explanation: "Angle brackets tell the preprocessor to search system directories, while quotes search local directories first.",
        marks: 1
    },
    {
        id: 58,
        section: "Header Files",
        subsection: "Modern Alternatives",
        type: "fill_blank",
        question: "The directive _____ is an alternative to traditional header guards in modern compilers.",
        correct: ["#pragma once"],
        explanation: "#pragma once is a modern alternative that's shorter and less error-prone than #ifndef guards.",
        marks: 1
    },
    {
        id: 59,
        section: "Header Files",
        subsection: "Performance",
        type: "true_false",
        question: "Header files should contain complete function implementations for better performance.",
        correct: false,
        explanation: "Headers should contain only declarations. Implementations in headers can cause multiple definition errors and bloated object files.",
        marks: 1
    },
    {
        id: 60,
        section: "Header Files",
        subsection: "Guard Necessity",
        type: "code_analysis",
        question: "This header file is included in 5 different .cpp files. What happens?\n// config.h - no header guard\n#define MAX_SIZE 100\nstruct Point { int x, y; };",
        options: [
            "Compilation error",
            "5 copies of Point struct",
            "Runtime error",
            "Works fine"
        ],
        correct: 0,
        explanation: "Without header guards, multiple inclusions cause redefinition errors for the struct.",
        marks: 2
    },
    {
        id: 61,
        section: "Header Files",
        subsection: "Forward Declarations",
        type: "multiple_choice",
        question: "When should you use forward declarations instead of including headers?",
        options: [
            "Always",
            "When you only need to declare pointers or references",
            "Never",
            "Only in .cpp files"
        ],
        correct: 1,
        explanation: "Forward declarations are sufficient when you only need to declare pointers/references, reducing compilation dependencies.",
        marks: 1
    },
    {
        id: 62,
        section: "Header Files",
        subsection: "Declaration Types",
        type: "fill_blank",
        question: "A _____ declaration tells the compiler that a class exists without including its full definition.",
        correct: ["forward"],
        explanation: "Forward declarations reduce compile-time dependencies by providing minimal information about a type.",
        marks: 1
    },
    {
        id: 63,
        section: "Header Files",
        subsection: "Dependency Management",
        type: "code_analysis",
        question: "Which version is better for a header file?\n// Version A\n#include \"LargeClass.h\"\nvoid processData(LargeClass* data);\n\n// Version B\nclass LargeClass;  // forward declaration\nvoid processData(LargeClass* data);",
        options: [
            "Version A",
            "Version B",
            "No difference",
            "Both are wrong"
        ],
        correct: 1,
        explanation: "Version B uses forward declaration, reducing compilation time and dependencies.",
        marks: 2
    },
    {
        id: 64,
        section: "Header Files",
        subsection: "Multiple Inclusion",
        type: "true_false",
        question: "Including a header file multiple times in the same source file always causes errors.",
        correct: false,
        explanation: "Proper header guards prevent errors from multiple inclusions.",
        marks: 1
    },
    {
        id: 65,
        section: "Header Files",
        subsection: "Static Variables",
        type: "multiple_choice",
        question: "What happens if you put this in a header file included by multiple source files?\nstatic int counter = 0;",
        options: [
            "Compilation error",
            "Each source file gets its own copy",
            "All files share one copy",
            "Linker error"
        ],
        correct: 1,
        explanation: "Static variables in headers create separate instances in each compilation unit that includes them.",
        marks: 2
    },
    {
        id: 66,
        section: "Header Files",
        subsection: "Linkage",
        type: "fill_blank",
        question: "The _____ keyword in a header file creates a separate copy of the variable in each source file that includes it.",
        correct: ["static"],
        explanation: "Static linkage means each compilation unit gets its own copy of the variable.",
        marks: 1
    },
    {
        id: 67,
        section: "Header Files",
        subsection: "Global Variables",
        type: "code_analysis",
        question: "What's the purpose of this pattern?\n// utils.h\nextern int globalConfig;\nvoid setConfig(int value);\n\n// utils.cpp\nint globalConfig = 0;\nvoid setConfig(int value) { globalConfig = value; }",
        options: [
            "Creating multiple global variables",
            "Proper way to share a global variable",
            "Header guard implementation",
            "Forward declaration example"
        ],
        correct: 1,
        explanation: "This shows the correct way to share a global variable: declare with extern in header, define in one source file.",
        marks: 2
    },

    // Makefiles (26 questions)
    {
        id: 16,
        section: "Makefiles",
        subsection: "Variable Syntax",
        type: "multiple_choice",
        question: "In a makefile, which syntax is used to define a variable?",
        options: [
            "int CXX = g++",
            "CXX := g++",
            "CXX = g++",
            "var CXX = g++"
        ],
        correct: 2,
        explanation: "In makefiles, variables are defined using the syntax 'VARIABLE = value'. The variable can then be referenced as $(VARIABLE).",
        marks: 1
    },
    {
        id: 17,
        section: "Makefiles",
        subsection: "Basic Syntax",
        type: "fill_blank",
        question: "In a makefile, commands must be indented with _____ (not spaces), and the general syntax is: _____ : _____",
        correct: ["tabs", "target", "dependencies"],
        explanation: "Makefiles require TAB characters for indentation of commands. The syntax is 'target: dependencies' followed by the commands to build the target.",
        marks: 3
    },
    {
        id: 18,
        section: "Makefiles",
        subsection: "Incremental Compilation",
        type: "true_false",
        question: "The main advantage of using makefiles is that they only recompile files that have changed.",
        correct: true,
        explanation: "Makefiles use timestamps to determine which files need recompilation, saving time by only rebuilding what's necessary.",
        marks: 1
    },
    {
        id: 19,
        section: "Makefiles",
        subsection: "Standard Targets",
        type: "multiple_choice",
        question: "What does the 'clean' target typically do in a makefile?",
        options: [
            "Cleans the source code formatting",
            "Removes temporary and generated files",
            "Checks for syntax errors",
            "Optimizes the code"
        ],
        correct: 1,
        explanation: "The clean target conventionally removes object files, executables, and other generated files to start fresh.",
        marks: 1
    },
    {
        id: 20,
        section: "Makefiles",
        subsection: "Variable Reference",
        type: "fill_blank",
        question: "In a makefile, to reference a variable named CXXFLAGS, you would write _____.",
        correct: ["$(CXXFLAGS)"],
        explanation: "Variables in makefiles are referenced using the $(VARIABLE_NAME) syntax.",
        marks: 1
    },
    {
        id: 68,
        section: "Makefiles",
        subsection: "Pattern Rules",
        type: "code_analysis",
        question: "What does this makefile rule do?\n%.o: %.cpp\n\t$(CXX) $(CXXFLAGS) -c $< -o $@",
        options: [
            "Compiles all .cpp files",
            "Creates a pattern rule for any .cpp to .o conversion",
            "Links object files",
            "Cleans object files"
        ],
        correct: 1,
        explanation: "This is a pattern rule that tells make how to create any .o file from the corresponding .cpp file.",
        marks: 2
    },
    {
        id: 69,
        section: "Makefiles",
        subsection: "Automatic Variables",
        type: "fill_blank",
        question: "In makefile automatic variables, _____ represents the target name and _____ represents the first dependency.",
        correct: ["$@", "$<"],
        explanation: "$@ is the target being built, $< is the first prerequisite (dependency).",
        marks: 2
    },
    {
        id: 70,
        section: "Makefiles",
        subsection: "Indentation Rules",
        type: "true_false",
        question: "Spaces can be used instead of tabs for indenting commands in makefiles.",
        correct: false,
        explanation: "Makefiles specifically require TAB characters for command indentation. Spaces will cause errors.",
        marks: 1
    },
    {
        id: 71,
        section: "Makefiles",
        subsection: "Clean Target",
        type: "multiple_choice",
        question: "What happens when you run 'make clean' with this rule?\nclean:\n\trm -f *.o program",
        options: [
            "Removes all .o files and program",
            "Only removes program",
            "Creates clean.o file",
            "Compilation error"
        ],
        correct: 0,
        explanation: "The clean target removes all object files (*.o) and the program executable.",
        marks: 1
    },
    {
        id: 72,
        section: "Makefiles",
        subsection: "Common Errors",
        type: "code_analysis",
        question: "Why might this makefile rule not work as expected?\nprogram: main.o utils.o\n    g++ main.o utils.o -o program",
        options: [
            "Wrong syntax",
            "Missing dependencies",
            "Used spaces instead of tabs",
            "Incorrect compiler"
        ],
        correct: 2,
        explanation: "The indentation uses spaces instead of the required TAB character.",
        marks: 2
    },
    {
        id: 73,
        section: "Makefiles",
        subsection: "Phony Targets",
        type: "fill_blank",
        question: "The _____ target is typically used to remove generated files, and it should be marked as _____ since it doesn't create a file.",
        correct: ["clean", ".PHONY"],
        explanation: "clean removes files and is marked .PHONY because it's not creating a file named \"clean\".",
        marks: 2
    },
    {
        id: 74,
        section: "Makefiles",
        subsection: "Phony Directive",
        type: "multiple_choice",
        question: "What does the .PHONY directive do?",
        options: [
            "Creates temporary files",
            "Marks targets that don't create files",
            "Enables parallel compilation",
            "Sets compiler flags"
        ],
        correct: 1,
        explanation: ".PHONY tells make that these targets don't create files with the same name as the target.",
        marks: 1
    },
    {
        id: 75,
        section: "Makefiles",
        subsection: "Dependencies",
        type: "code_analysis",
        question: "In this makefile, what determines if main.o needs to be rebuilt?\nmain.o: main.cpp utils.h config.h\n\tg++ -c main.cpp",
        options: [
            "Only if main.cpp changes",
            "If any of main.cpp, utils.h, or config.h change",
            "Only if utils.h changes",
            "Every time make is run"
        ],
        correct: 1,
        explanation: "Make checks timestamps of all dependencies. If any are newer than the target, it rebuilds.",
        marks: 2
    },
    {
        id: 76,
        section: "Makefiles",
        subsection: "Variable Assignment",
        type: "true_false",
        question: "This makefile variable assignment is correct:\nCXXFLAGS = -Wall -g -std=c++98",
        correct: true,
        explanation: "This is the correct syntax for defining variables in makefiles.",
        marks: 1
    },
    {
        id: 77,
        section: "Makefiles",
        subsection: "Variable Benefits",
        type: "multiple_choice",
        question: "What's the advantage of using variables in makefiles?",
        options: [
            "Makes compilation faster",
            "Allows easy modification of settings",
            "Enables debugging",
            "Creates smaller executables"
        ],
        correct: 1,
        explanation: "Variables make it easy to change compiler, flags, or file lists in one place.",
        marks: 1
    },
    {
        id: 78,
        section: "Makefiles",
        subsection: "Variable Usage",
        type: "fill_blank",
        question: "To reference a makefile variable named SOURCES, you write _____.",
        correct: ["$(SOURCES)"],
        explanation: "Variables are referenced using $(VARIABLE_NAME) syntax in makefiles.",
        marks: 1
    },
    {
        id: 79,
        section: "Makefiles",
        subsection: "Missing Dependencies",
        type: "code_analysis",
        question: "What's wrong with this makefile dependency?\nutils.o: utils.cpp\n\tg++ -c utils.cpp",
        options: [
            "Missing header dependencies",
            "Wrong compiler command",
            "Incorrect target name",
            "Nothing wrong"
        ],
        correct: 0,
        explanation: "If utils.cpp includes header files, they should be listed as dependencies.",
        marks: 2
    },
    {
        id: 80,
        section: "Makefiles",
        subsection: "Parallel Compilation",
        type: "multiple_choice",
        question: "Which makefile feature allows compiling multiple files simultaneously?",
        options: [
            "Variables",
            "Pattern rules",
            "Parallel execution (-j flag)",
            ".PHONY targets"
        ],
        correct: 2,
        explanation: "The -j flag enables parallel compilation of independent targets.",
        marks: 1
    },
    {
        id: 81,
        section: "Makefiles",
        subsection: "Execution Order",
        type: "true_false",
        question: "Makefile targets are executed in the order they appear in the file.",
        correct: false,
        explanation: "Targets are executed based on dependencies, not file order. Make analyzes the dependency graph.",
        marks: 1
    },
    {
        id: 82,
        section: "Makefiles",
        subsection: "String Substitution",
        type: "code_analysis",
        question: "What does this makefile construct do?\nSOURCES = main.cpp utils.cpp helper.cpp\nOBJECTS = $(SOURCES:.cpp=.o)",
        options: [
            "Creates a syntax error",
            "Converts .cpp filenames to .o filenames",
            "Compiles all source files",
            "Links object files"
        ],
        correct: 1,
        explanation: "This substitution reference replaces .cpp with .o in the SOURCES list.",
        marks: 2
    },
    {
        id: 83,
        section: "Makefiles",
        subsection: "Target Execution",
        type: "fill_blank",
        question: "The command _____ runs the default target, while _____ runs a specific target named 'clean'.",
        correct: ["make", "make clean"],
        explanation: "'make' alone runs the first target or the one specified by .DEFAULT. 'make target' runs a specific target.",
        marks: 2
    },
    {
        id: 84,
        section: "Makefiles",
        subsection: "Missing Files",
        type: "multiple_choice",
        question: "What happens if a makefile target depends on a file that doesn't exist?",
        options: [
            "Make ignores the dependency",
            "Make tries to create the file using other rules",
            "Compilation error",
            "Make skips the target"
        ],
        correct: 1,
        explanation: "Make searches for rules to create missing dependencies.",
        marks: 1
    },
    {
        id: 85,
        section: "Makefiles",
        subsection: "Duplicate Targets",
        type: "code_analysis",
        question: "This makefile has what type of error?\nprogram: main.o utils.o\n\tg++ main.o utils.o -o program\n\nmain.o: main.cpp\n\tg++ -c main.cpp\n\nutils.o: utils.cpp\n\tg++ -c utils.cpp\n\nutils.o: utils.cpp utils.h\n\tg++ -c utils.cpp",
        options: [
            "Syntax error",
            "Duplicate target definition",
            "Missing dependencies",
            "Wrong compiler flags"
        ],
        correct: 1,
        explanation: "utils.o is defined twice with different dependencies, which is an error.",
        marks: 2
    },

    // Memory Concepts (8 questions)
    {
        id: 21,
        section: "Memory",
        subsection: "Memory Layout",
        type: "multiple_choice",
        question: "In the memory apartment building analogy, what does each apartment represent?",
        options: [
            "One bit of memory",
            "One byte of memory",
            "One kilobyte of memory",
            "One variable"
        ],
        correct: 1,
        explanation: "In the memory apartment analogy, each apartment represents one BYTE of memory (8 bits). The apartment number is the memory address.",
        marks: 1
    },
    {
        id: 22,
        section: "Memory",
        subsection: "Memory Units",
        type: "true_false",
        question: "In the memory apartment building analogy, each apartment represents one bit of memory.",
        correct: false,
        explanation: "Each apartment represents one BYTE of memory (8 bits), not one bit. The apartment number corresponds to the memory address.",
        marks: 1
    },
    {
        id: 23,
        section: "Memory",
        subsection: "Variable Storage",
        type: "fill_blank",
        question: "Every variable in a C++ program has a unique _____ where it is stored in memory.",
        correct: ["address (or memory address)"],
        explanation: "Each variable occupies a specific location in memory, identified by its unique memory address.",
        marks: 1
    },
    {
        id: 24,
        section: "Memory",
        subsection: "Address Purpose",
        type: "multiple_choice",
        question: "What information does a memory address provide?",
        options: [
            "The value stored in a variable",
            "The type of a variable",
            "The location where a variable is stored",
            "The name of a variable"
        ],
        correct: 2,
        explanation: "A memory address is simply a location identifier - it tells you WHERE something is stored, not what is stored there.",
        marks: 1
    },

    // Pointer Fundamentals (37 questions)
    {
        id: 25,
        section: "Pointers",
        subsection: "Basic Concepts",
        type: "multiple_choice",
        question: "What does a pointer store?",
        options: [
            "The value of a variable",
            "The name of a variable",
            "The memory address of a variable",
            "The type of a variable"
        ],
        correct: 2,
        explanation: "A pointer stores the memory address where a variable is located, not the value itself. This allows indirect access to the variable.",
        marks: 1
    },
    {
        id: 26,
        section: "Pointers",
        subsection: "Operators",
        type: "fill_blank",
        question: "The _____ operator is used to get the address of a variable, while the _____ operator is used to dereference a pointer.",
        correct: ["&", "*"],
        explanation: "The address-of operator (&) gets the memory address of a variable. The dereference operator (*) accesses the value stored at the address contained in a pointer.",
        marks: 2
    },
    {
        id: 27,
        section: "Pointers",
        subsection: "Declaration",
        type: "multiple_choice",
        question: "Which of the following correctly declares a pointer to an integer?",
        options: [
            "int ptr;",
            "int* ptr;",
            "pointer int ptr;",
            "int ptr*;"
        ],
        correct: 1,
        explanation: "A pointer to an integer is declared as 'int* ptr;' or 'int *ptr;'. The asterisk indicates that ptr is a pointer to an int.",
        marks: 1
    },
    {
        id: 28,
        section: "Pointers",
        subsection: "Code Analysis",
        type: "code_analysis",
        question: "Consider this code:\nint x = 42;\nint* ptr = &x;\ncout << *ptr << endl;\n\nWhat will be printed?",
        options: [
            "The address of x",
            "42",
            "The address of ptr",
            "Compilation error"
        ],
        correct: 1,
        explanation: "*ptr dereferences the pointer, giving us the value stored at the address ptr points to. Since ptr points to x, and x contains 42, the output is 42.",
        marks: 1
    },
    {
        id: 29,
        section: "Pointers",
        subsection: "Null Pointer Safety",
        type: "true_false",
        question: "Dereferencing a null pointer is safe and will print 0.",
        correct: false,
        explanation: "Dereferencing a null pointer causes undefined behavior, typically resulting in a program crash (segmentation fault).",
        marks: 1
    },
    {
        id: 30,
        section: "Pointers",
        subsection: "Initialization",
        type: "multiple_choice",
        question: "What is the recommended way to initialize a pointer that doesn't point to anything yet?",
        options: [
            "Don't initialize it",
            "Set it to 0",
            "Set it to nullptr",
            "Set it to empty string"
        ],
        correct: 2,
        explanation: "In modern C++, nullptr is the recommended way to initialize a null pointer. It's type-safe and clearer than using 0 or NULL.",
        marks: 1
    },
    {
        id: 86,
        section: "Pointers",
        subsection: "Array Access",
        type: "code_analysis",
        question: "What's the output of this code?\nint arr[] = {10, 20, 30};\nint* ptr = arr;\ncout << *(ptr + 1) << endl;",
        options: [
            "10",
            "20",
            "30",
            "Address of arr[1]"
        ],
        correct: 1,
        explanation: "ptr points to arr[0]. ptr + 1 points to arr[1], and *(ptr + 1) dereferences to get the value 20.",
        marks: 1
    },
    {
        id: 87,
        section: "Pointers",
        subsection: "Pointer Arithmetic",
        type: "multiple_choice",
        question: "In pointer arithmetic, adding 1 to an int* pointer moves it by:",
        options: [
            "1 byte",
            "4 bytes (typically)",
            "8 bytes",
            "Depends on the compiler"
        ],
        correct: 1,
        explanation: "Pointer arithmetic is scaled by the size of the pointed-to type. For int (typically 4 bytes), +1 moves 4 bytes.",
        marks: 1
    },
    {
        id: 88,
        section: "Pointers",
        subsection: "Array Relationship",
        type: "fill_blank",
        question: "Array name _____ is essentially a _____ pointer to the first element.",
        correct: ["arr", "constant"],
        explanation: "The array name is a constant pointer - it always points to the first element and cannot be reassigned.",
        marks: 2
    },
    {
        id: 89,
        section: "Pointers",
        subsection: "Array Notation",
        type: "true_false",
        question: "These two expressions are equivalent:\narr[i]  and  *(arr + i)",
        correct: true,
        explanation: "Array subscript notation is syntactic sugar for pointer arithmetic and dereferencing.",
        marks: 1
    },
    {
        id: 90,
        section: "Pointers",
        subsection: "Function Return",
        type: "code_analysis",
        question: "What does this function do?\nint* findMax(int arr[], int size) {\n    int* max = arr;\n    for (int i = 1; i < size; i++) {\n        if (arr[i] > *max) {\n            max = &arr[i];\n        }\n    }\n    return max;\n}",
        options: [
            "Returns the maximum value",
            "Returns a pointer to the maximum element",
            "Finds the index of maximum element",
            "Sorts the array"
        ],
        correct: 1,
        explanation: "The function returns a pointer to the array element with the maximum value.",
        marks: 2
    },
    {
        id: 91,
        section: "Pointers",
        subsection: "Declaration Ambiguity",
        type: "multiple_choice",
        question: "What's the difference between these declarations?\nint* ptr1, ptr2;\nint *ptr1, *ptr2;",
        options: [
            "No difference",
            "First declares ptr2 as int, second as int*",
            "First is invalid syntax",
            "Second is invalid syntax"
        ],
        correct: 1,
        explanation: "In the first line, only ptr1 is a pointer; ptr2 is an int. The * applies only to the immediately following identifier.",
        marks: 2
    },
    {
        id: 92,
        section: "Pointers",
        subsection: "Pointer Subtraction",
        type: "fill_blank",
        question: "The expression _____ gives the number of elements between two pointers pointing into the same array.",
        correct: ["ptr2 - ptr1"],
        explanation: "Subtracting pointers gives the number of elements (not bytes) between them.",
        marks: 1
    },
    {
        id: 93,
        section: "Pointers",
        subsection: "Distance Calculation",
        type: "code_analysis",
        question: "What's the result of this code?\nint arr[] = {1, 2, 3, 4, 5};\nint* start = arr;\nint* end = arr + 5;\ncout << end - start << endl;",
        options: [
            "5",
            "20",
            "4",
            "Undefined"
        ],
        correct: 0,
        explanation: "Pointer subtraction gives the number of elements between pointers. end - start = 5 elements.",
        marks: 1
    },
    {
        id: 94,
        section: "Pointers",
        subsection: "Bounds Safety",
        type: "true_false",
        question: "This code is safe:\nint arr[3] = {1, 2, 3};\nint* ptr = arr + 3;\n// Don't dereference ptr",
        correct: true,
        explanation: "Pointing one element past the end of an array is legal (but dereferencing it is not).",
        marks: 1
    },
    {
        id: 95,
        section: "Pointers",
        subsection: "Out of Bounds",
        type: "multiple_choice",
        question: "What happens when you dereference a pointer to an array element that's out of bounds?",
        options: [
            "Returns 0",
            "Compilation error",
            "Undefined behavior",
            "Runtime exception"
        ],
        correct: 2,
        explanation: "Accessing out-of-bounds memory through pointers causes undefined behavior.",
        marks: 1
    },
    {
        id: 96,
        section: "Pointers",
        subsection: "Function Parameters",
        type: "code_analysis",
        question: "What's wrong with this swap function?\nvoid swap(int a, int b) {\n    int temp = a;\n    a = b;\n    b = temp;\n}",
        options: [
            "Syntax error",
            "Swaps local copies, not original variables",
            "Missing return statement",
            "Incorrect parameter types"
        ],
        correct: 1,
        explanation: "This swaps the local parameter copies. The original variables passed to the function are unchanged.",
        marks: 2
    },
    {
        id: 97,
        section: "Pointers",
        subsection: "Parameter Passing",
        type: "fill_blank",
        question: "To allow a function to modify the original variables, you must pass _____ instead of values.",
        correct: ["pointers (or addresses)"],
        explanation: "Passing pointers allows the function to access and modify the original memory locations.",
        marks: 1
    },
    {
        id: 98,
        section: "Pointers",
        subsection: "Efficiency",
        type: "multiple_choice",
        question: "Which parameter passing method is most efficient for large objects?",
        options: [
            "Pass by value",
            "Pass by pointer",
            "Pass by reference",
            "Both b and c"
        ],
        correct: 3,
        explanation: "Both pointers and references avoid copying large objects, passing only an address.",
        marks: 1
    },
    {
        id: 99,
        section: "Pointers",
        subsection: "String Manipulation",
        type: "code_analysis",
        question: "What does this function return?\nchar* mystery(char* str) {\n    char* result = str;\n    while (*str != '\\0') {\n        str++;\n    }\n    return str;\n}",
        options: [
            "Pointer to start of string",
            "Pointer to end of string (null terminator)",
            "Length of string",
            "Copy of the string"
        ],
        correct: 1,
        explanation: "The function advances str to the null terminator and returns that position.",
        marks: 2
    },
    {
        id: 100,
        section: "Pointers",
        subsection: "Type Scaling",
        type: "true_false",
        question: "Pointer arithmetic works the same way on all data types.",
        correct: false,
        explanation: "Pointer arithmetic is scaled by the size of the pointed-to type (1 for char, 4 for int, etc.).",
        marks: 1
    },
    {
        id: 101,
        section: "Pointers",
        subsection: "Comparison Rules",
        type: "fill_blank",
        question: "When comparing pointers, _____ is legal only if the pointers point to elements of the same array.",
        correct: ["subtraction (or arithmetic comparison)"],
        explanation: "Pointer arithmetic and comparison are only defined for pointers within the same array or object.",
        marks: 1
    },
    {
        id: 102,
        section: "Pointers",
        subsection: "Undefined Comparison",
        type: "code_analysis",
        question: "What's the output?\nint x = 10, y = 20;\nint* p1 = &x;\nint* p2 = &y;\ncout << (p1 < p2) << endl;",
        options: [
            "true",
            "false",
            "Undefined behavior",
            "Compilation error"
        ],
        correct: 2,
        explanation: "Comparing pointers to different objects has undefined behavior.",
        marks: 2
    },
    {
        id: 103,
        section: "Pointers",
        subsection: "Dangling Pointers",
        type: "multiple_choice",
        question: "What's a dangling pointer?",
        options: [
            "A pointer that points to nullptr",
            "A pointer that points to freed/invalid memory",
            "An uninitialized pointer",
            "A pointer to a constant"
        ],
        correct: 1,
        explanation: "Dangling pointers point to memory that has been freed or is no longer valid.",
        marks: 1
    },
    {
        id: 104,
        section: "Pointers",
        subsection: "Local Variable Danger",
        type: "code_analysis",
        question: "What's the problem with this code?\nint* createArray() {\n    int arr[10] = {0};\n    return arr;\n}",
        options: [
            "Array is too small",
            "Returns address of local array",
            "Syntax error",
            "Memory leak"
        ],
        correct: 1,
        explanation: "Returns a pointer to a local array that will be destroyed when the function ends.",
        marks: 2
    },
    {
        id: 105,
        section: "Pointers",
        subsection: "Undefined Behavior",
        type: "true_false",
        question: "Using a dangling pointer always causes a program crash.",
        correct: false,
        explanation: "Dangling pointers cause undefined behavior, which might crash, corrupt data, or appear to work.",
        marks: 1
    },
    {
        id: 106,
        section: "Pointers",
        subsection: "Freed Pointers",
        type: "fill_blank",
        question: "A pointer that has been freed but not set to nullptr is called a _____ pointer.",
        correct: ["dangling"],
        explanation: "After freeing memory, the pointer still holds the old address but the memory is no longer valid.",
        marks: 1
    },
    {
        id: 107,
        section: "Pointers",
        subsection: "Memory Management",
        type: "multiple_choice",
        question: "What's the best practice after deleting a pointer?",
        options: [
            "Delete it again",
            "Set it to nullptr",
            "Use it immediately",
            "Don't do anything"
        ],
        correct: 1,
        explanation: "Setting freed pointers to nullptr prevents accidental use and makes debugging easier.",
        marks: 1
    },
    {
        id: 108,
        section: "Pointers",
        subsection: "Good Practices",
        type: "code_analysis",
        question: "What does this code demonstrate?\nint* ptr = new int(42);\ndelete ptr;\nptr = nullptr;",
        options: [
            "Memory leak",
            "Dangling pointer",
            "Good memory management",
            "Double deletion"
        ],
        correct: 2,
        explanation: "This shows proper memory management: allocate, use, delete, and nullify.",
        marks: 1
    },
    {
        id: 109,
        section: "Pointers",
        subsection: "Automatic Cleanup",
        type: "true_false",
        question: "Memory allocated with 'new' is automatically freed when the pointer goes out of scope.",
        correct: false,
        explanation: "Memory allocated with 'new' must be explicitly freed with 'delete'. Only the pointer variable itself is automatically destroyed.",
        marks: 1
    },
    {
        id: 110,
        section: "Pointers",
        subsection: "Memory Leaks",
        type: "fill_blank",
        question: "Forgetting to call _____ after using _____ causes a memory leak.",
        correct: ["delete", "new"],
        explanation: "Every 'new' must be paired with a corresponding 'delete' to prevent memory leaks.",
        marks: 2
    },

    // Debugging and Problem Solving (20 questions)
    {
        id: 111,
        section: "Debugging",
        subsection: "Array Bounds",
        type: "code_analysis",
        question: "This code has a bug. What's wrong?\nint arr[5];\nfor (int i = 0; i <= 5; i++) {\n    arr[i] = i * 2;\n}",
        options: [
            "Wrong array size",
            "Array index out of bounds",
            "Incorrect loop increment",
            "Missing initialization"
        ],
        correct: 1,
        explanation: "The loop accesses arr[5], but valid indices are 0-4. Should be i < 5, not i <= 5.",
        marks: 2
    },
    {
        id: 112,
        section: "Debugging",
        subsection: "Tools",
        type: "multiple_choice",
        question: "What debugging technique is most helpful for pointer problems?",
        options: [
            "Adding more comments",
            "Using a debugger to inspect memory",
            "Increasing compiler warnings",
            "Running the program faster"
        ],
        correct: 1,
        explanation: "Debuggers let you inspect pointer values and memory contents, essential for diagnosing pointer issues.",
        marks: 1
    },
    {
        id: 113,
        section: "Debugging",
        subsection: "Sanitizers",
        type: "fill_blank",
        question: "The compiler flag _____ enables address sanitizer, which helps detect memory errors at runtime.",
        correct: ["-fsanitize=address"],
        explanation: "Address sanitizer is a runtime tool that detects buffer overflows, use-after-free, and other memory errors.",
        marks: 1
    },
    {
        id: 114,
        section: "Debugging",
        subsection: "Memory Tools",
        type: "true_false",
        question: "Valgrind is a tool that can detect memory leaks in C++ programs.",
        correct: true,
        explanation: "Valgrind is a powerful tool for detecting memory leaks, buffer overflows, and other memory-related errors.",
        marks: 1
    },
    {
        id: 115,
        section: "Debugging",
        subsection: "Logic Errors",
        type: "code_analysis",
        question: "What will happen when this code runs?\nint* ptr = nullptr;\nif (ptr = nullptr) {  // Note: single =\n    cout << \"Pointer is null\" << endl;\n} else {\n    cout << *ptr << endl;\n}",
        options: [
            "Prints \"Pointer is null\"",
            "Crash due to null dereference",
            "Prints garbage value",
            "Compilation error"
        ],
        correct: 1,
        explanation: "The condition uses assignment (=) not comparison (==), so ptr is assigned nullptr and the condition is false, leading to dereferencing nullptr.",
        marks: 2
    },
    {
        id: 116,
        section: "Debugging",
        subsection: "Compiler Warnings",
        type: "multiple_choice",
        question: "Which compiler flag helps catch common programming errors?",
        options: [
            "-O2",
            "-g",
            "-Wall",
            "-std=c++98"
        ],
        correct: 2,
        explanation: "-Wall enables many useful warnings that can catch common errors like uninitialized variables.",
        marks: 1
    },
    {
        id: 117,
        section: "Debugging",
        subsection: "Memory Errors",
        type: "fill_blank",
        question: "A _____ error occurs when memory is accessed outside the bounds of an allocated block.",
        correct: ["buffer overflow (or bounds error)"],
        explanation: "Buffer overflows happen when code writes past the end of an array or allocated memory block.",
        marks: 1
    },
    {
        id: 118,
        section: "Debugging",
        subsection: "Null Pointer Errors",
        type: "code_analysis",
        question: "What's the likely cause of a segmentation fault in this code?\nchar* str = nullptr;\nstrcpy(str, \"Hello\");",
        options: [
            "String too long",
            "Missing header",
            "Copying to null pointer",
            "Wrong function"
        ],
        correct: 2,
        explanation: "strcpy tries to copy to the address stored in str, but str is null, causing a segmentation fault.",
        marks: 1
    },
    {
        id: 119,
        section: "Debugging",
        subsection: "Stack Overflow",
        type: "true_false",
        question: "Stack overflow typically occurs due to excessive recursive function calls.",
        correct: true,
        explanation: "Each function call uses stack space. Excessive recursion (or very large local arrays) can exhaust the stack.",
        marks: 1
    },
    {
        id: 120,
        section: "Debugging",
        subsection: "Compiler Errors",
        type: "multiple_choice",
        question: "What does this error message typically indicate?\nerror: use of undeclared identifier 'myFunction'",
        options: [
            "Function is not implemented",
            "Function is not declared in current scope",
            "Function has wrong parameters",
            "Linking error"
        ],
        correct: 1,
        explanation: "The compiler doesn't know about myFunction - either it's not declared or the declaration isn't visible.",
        marks: 1
    },
    {
        id: 121,
        section: "Debugging",
        subsection: "Multiple Definition",
        type: "fill_blank",
        question: "The error \"multiple definition of 'function'\" usually occurs when a function is _____ in a header file that's included multiple times.",
        correct: ["implemented (or defined)"],
        explanation: "Function implementations in headers cause multiple definitions when the header is included in multiple source files.",
        marks: 1
    },
    {
        id: 122,
        section: "Debugging",
        subsection: "Linking Errors",
        type: "code_analysis",
        question: "Why might this code cause a linking error?\n// main.cpp\nint add(int a, int b);  // declaration only\nint main() {\n    return add(5, 3);\n}",
        options: [
            "Syntax error",
            "Missing implementation of add",
            "Wrong return type",
            "Incorrect parameters"
        ],
        correct: 1,
        explanation: "The function is declared but not implemented anywhere, causing an \"undefined reference\" linking error.",
        marks: 2
    },
    {
        id: 123,
        section: "Debugging",
        subsection: "Error Types",
        type: "true_false",
        question: "Runtime errors are always easier to debug than compile-time errors.",
        correct: false,
        explanation: "Runtime errors can be harder to debug because they may not always occur and might corrupt data silently.",
        marks: 1
    },
    {
        id: 124,
        section: "Debugging",
        subsection: "Warnings vs Errors",
        type: "multiple_choice",
        question: "What's the difference between a warning and an error?",
        options: [
            "Warnings are more serious",
            "Errors prevent compilation, warnings don't",
            "No difference",
            "Warnings only occur at runtime"
        ],
        correct: 1,
        explanation: "Errors stop compilation, while warnings indicate potential problems but allow compilation to continue.",
        marks: 1
    },
    {
        id: 125,
        section: "Debugging",
        subsection: "Pointer Debugging",
        type: "fill_blank",
        question: "When debugging pointer issues, it's helpful to print both the _____ and the _____ that the pointer contains.",
        correct: ["address", "value"],
        explanation: "Printing both &ptr (where ptr lives) and ptr (what address ptr contains) helps understand pointer relationships.",
        marks: 2
    },
    {
        id: 126,
        section: "Debugging",
        subsection: "Use After Free",
        type: "code_analysis",
        question: "What debugging information would be most helpful for this crash?\nint* arr = new int[10];\n// ... some code ...\ndelete[] arr;\n// ... more code ...\narr[5] = 42;  // Crash here",
        options: [
            "Variable values",
            "Function call stack",
            "Memory allocation history",
            "Compiler version"
        ],
        correct: 2,
        explanation: "This is use-after-free. Knowing when memory was allocated/freed helps identify the bug.",
        marks: 2
    },
    {
        id: 127,
        section: "Debugging",
        subsection: "Print Debugging",
        type: "true_false",
        question: "Adding print statements is an effective debugging technique for understanding program flow.",
        correct: true,
        explanation: "Strategic print statements can help trace program execution and variable values, especially when debuggers aren't available.",
        marks: 1
    },
    {
        id: 128,
        section: "Debugging",
        subsection: "First Steps",
        type: "multiple_choice",
        question: "What's the best first step when your program crashes?",
        options: [
            "Rewrite the entire program",
            "Check recent changes",
            "Add more features",
            "Optimize the code"
        ],
        correct: 1,
        explanation: "Check what changed recently - the bug is often in new code or modifications.",
        marks: 1
    },
    {
        id: 129,
        section: "Debugging",
        subsection: "Minimal Examples",
        type: "fill_blank",
        question: "The technique of reducing a failing program to the smallest possible example is called creating a _____ example.",
        correct: ["minimal (or minimal reproducible)"],
        explanation: "Minimal examples isolate the problem and make debugging much easier.",
        marks: 1
    },
    {
        id: 130,
        section: "Debugging",
        subsection: "Parse Errors",
        type: "code_analysis",
        question: "What's the most likely cause of this compiler error?\nerror: expected ';' before 'int'",
        options: [
            "Missing semicolon on previous line",
            "Wrong variable type",
            "Missing header include",
            "Syntax error in current line"
        ],
        correct: 0,
        explanation: "This error usually means the previous statement is missing a semicolon, confusing the parser.",
        marks: 1
    }
];

// Quiz metadata
const quizMetadata = {
    title: "COS 110 Day 1: Comprehensive Assessment",
    description: "Complete evaluation of project structure, compilation, makefiles, headers, memory concepts, and pointer fundamentals",
    totalQuestions: quizData.length,
    passingScore: 70,
    timeLimit: null, // No time limit
    estimatedTime: "2.5-3 hours",
    difficulty: "Progressive (Basic → Intermediate → Advanced → Expert)",
    sections: [
        {
            name: "Project Structure",
            description: "C++ project organization and file management",
            questions: quizData.filter(q => q.section === "Project Structure").length,
            color: "#3498db"
        },
        {
            name: "Compilation",
            description: "Build process, linking, and compiler operations",
            questions: quizData.filter(q => q.section === "Compilation").length,
            color: "#e74c3c"
        },
        {
            name: "Header Files",
            description: "Header guards, declarations, and dependencies",
            questions: quizData.filter(q => q.section === "Header Files").length,
            color: "#2ecc71"
        },
        {
            name: "Makefiles",
            description: "Build automation and dependency management",
            questions: quizData.filter(q => q.section === "Makefiles").length,
            color: "#f39c12"
        },
        {
            name: "Memory",
            description: "Memory concepts and address understanding",
            questions: quizData.filter(q => q.section === "Memory").length,
            color: "#9b59b6"
        },
        {
            name: "Pointers",
            description: "Pointer fundamentals, arithmetic, and applications",
            questions: quizData.filter(q => q.section === "Pointers").length,
            color: "#1abc9c"
        },
        {
            name: "Debugging",
            description: "Problem solving and error resolution",
            questions: quizData.filter(q => q.section === "Debugging").length,
            color: "#34495e"
        }
    ],
    questionTypes: {
        "multiple_choice": quizData.filter(q => q.type === "multiple_choice").length,
        "fill_blank": quizData.filter(q => q.type === "fill_blank").length,
        "true_false": quizData.filter(q => q.type === "true_false").length,
        "code_analysis": quizData.filter(q => q.type === "code_analysis").length,
        "multiple_choice_multiple": quizData.filter(q => q.type === "multiple_choice_multiple").length
    }
};

// Export for use in quiz engine
if (typeof module !== 'undefined' && module.exports) {
    module.exports = { quizData, quizMetadata };
}