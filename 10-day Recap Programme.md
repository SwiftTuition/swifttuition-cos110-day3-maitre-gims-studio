### **10-Day COS 110 Crash Course**

**Objective:** To provide a comprehensive, from-scratch understanding of the foundational C++ concepts covered in the first five weeks of the COS 110 module.

---

**Day 1: Setup, Core Concepts & Introduction to Pointers**
*   **Focus:** Establishing a solid foundation in C++ project structure and the fundamental concept of memory addresses.
*   **Topics:**
    *   **The "Unnecessary Necessities":**
        *   **Compilation & Linking:** How a `.cpp` file becomes an executable.
        *   **Header Guards:** The purpose of `#ifndef`, `#define`, `#endif`.
        *   **Header (`.h`) vs. Source (`.cpp`) Files:** The separation of declaration (interface) and definition (implementation).
        *   **Makefiles:** Understanding how to use a `makefile` to automate the compilation of projects with multiple files.
        *   **The `main` function:** The entry point of a C++ program.
    *   **Introduction to Pointers (Content from `Week 1`):**
        *   Variables and Memory: Visualizing memory as a series of addresses.
        *   **The Address-Of Operator (`&`):** How to get the memory address of a variable.
        *   **Pointer Variables:** Declaring pointers (e.g., `int* ptr;`).
        *   **The Dereference Operator (`*`):** Accessing the value stored at a memory address held by a pointer.
        *   **Null Pointers:** The concept of `nullptr` and safe pointer initialization.

---

**Day 2: Dynamic Memory & Advanced Pointer Operations**
*   **Focus:** Mastering direct memory management and the relationship between pointers and arrays.
*   **Topics (Content from `Week 1`):**
    *   **Dynamic Memory Allocation:**
        *   The `new` keyword to allocate memory on the heap.
        *   The `delete` keyword to deallocate memory and prevent memory leaks.
        *   Allocating and deallocating single variables vs. arrays (`new int[10]`, `delete[]`).
    *   **Pointer Arithmetic:**
        *   Incrementing and decrementing pointers.
        *   Understanding how pointer arithmetic is scaled by the size of the data type.
    *   **Pointers and Arrays:**
        *   The name of an array is a constant pointer to its first element.
        *   Accessing array elements using pointer notation (`*(arr + i)`) vs. array notation (`arr[i]`).
    *   **Common Pitfalls:**
        *   **Dangling Pointers:** Pointers that refer to deallocated memory.
        *   **Memory Leaks:** Forgetting to `delete` what was created with `new`.

---

**Day 3: Introduction to Classes & Object-Oriented Thinking**
*   **Focus:** Shifting from a procedural to an object-oriented mindset.
*   **Topics (Content from `Week 2`):**
    *   **Why Classes?** The limitations of procedural programming for complex problems.
    *   **Defining a Class:**
        *   The `class` keyword.
        *   **Member Variables (Attributes):** The data that defines an object's state.
        *   **Member Functions (Methods):** The actions an object can perform.
    *   **Access Specifiers:**
        *   `public`: Accessible from outside the class.
        *   `private`: Accessible only by member functions of the class (encapsulation).
    *   **Creating Objects (Instantiation):**
        *   Declaring an object of a class type.
        *   Using the dot operator (`.`) to access public members.
    *   **Constructors:**
        *   Special member functions called when an object is created.
        *   The Default Constructor (no parameters).

---

**Day 4: Deeper Into Classes: Constructors & Encapsulation**
*   **Focus:** Building robust and well-structured classes.
*   **Topics (Content from `Week 2`):**
    *   **Parameterized Constructors:** Constructors that accept arguments to initialize member variables.
    *   **Best Practices for Encapsulation:**
        *   **Accessor (Getter) Functions:** Public functions that return the value of private member variables.
        *   **Mutator (Setter) Functions:** Public functions that modify the value of private member variables, often with validation logic.
    *   **Separating Class Files:**
        *   Placing the class definition in a `.h` file.
        *   Placing the member function implementations in a `.cpp` file using the scope resolution operator (`::`).

---

**Day 5: Pointers as Class Members & Memory Management**
*   **Focus:** Combining pointers and classes to manage dynamic resources within objects.
*   **Topics (Content from `Week 3`):**
    *   **Pointers as Member Variables:**
        *   Classes that need to manage dynamically sized data (e.g., a custom `string` or `vector` class).
    *   **Constructors and Dynamic Allocation:**
        *   Using `new` within a constructor to allocate memory for pointer members.
    *   **Destructors (`~`):**
        *   A special member function called automatically when an object is destroyed.
        *   **Crucial Role:** To deallocate any dynamic memory (`delete`, `delete[]`) that the class's constructor allocated. This prevents memory leaks.

---

**Day 6: The Rule of Three, Part 1: The Copy Constructor**
*   **Focus:** Understanding the problems of default copying and how to solve them with a deep copy.
*   **Topics (Content from `Week 3`):**
    *   **The "Rule of Three":** If a class has a destructor, a copy constructor, or a copy assignment operator, it almost certainly needs all three.
    *   **Shallow Copy vs. Deep Copy:**
        *   **Shallow Copy (the default):** Copies the values of members directly. For pointers, this means two objects now point to the *same* block of memory.
        *   **Problem:** When one object is destroyed, it deallocates the memory, leaving the other object with a dangling pointer. A crash is imminent.
    *   **The Copy Constructor:**
        *   A constructor that creates a new object as a copy of an existing object.
        *   **Implementation:** Writing a custom copy constructor to perform a **deep copy**: allocating new memory for the new object and copying the *data* from the original object's memory block.

---

**Day 7: The Rule of Three, Part 2: The Copy Assignment Operator**
*   **Focus:** Completing the "Rule of Three" by ensuring safe assignment between existing objects.
*   **Topics (Content from `Week 3`):**
    *   **The Copy Assignment Operator (`operator=`):**
        *   Overloading the `=` operator to define how an existing object is assigned the value of another existing object (e.g., `obj2 = obj1;`).
    *   **Problems with the Default Assignment:** Like the copy constructor, the default performs a shallow copy, leading to dangling pointers.
    *   **Implementing `operator=`:**
        1.  **Check for Self-Assignment:** Prevent an object from being assigned to itself (`if (this != &other)`).
        2.  **Clean Up Old Resources:** `delete[]` any memory the current object (`*this`) is managing.
        3.  **Perform a Deep Copy:** Allocate new memory and copy the data from the other object, just like in the copy constructor.
        4.  **Return a Reference:** `return *this;` to allow for chained assignments (e.g., `a = b = c;`).

---

**Day 8: Introduction to Operator Overloading**
*   **Focus:** Making classes more intuitive and readable by allowing them to work with standard C++ operators.
*   **Topics (Content from `Week 4`):**
    *   **What is Operator Overloading?** Giving special meaning to operators like `+`, `-`, `*`, `==`, etc., for your custom classes.
    *   **Overloading as Member Functions:**
        *   Defining an operator overload inside the class definition.
        *   The left-hand operand is the object itself (`*this`).
        *   The right-hand operand is passed as a parameter.
    *   **Example: Overloading Binary Arithmetic Operators:**
        *   Overloading `+` for a `Vector` or `ComplexNumber` class to perform vector or complex addition. The function returns a new object that is the result of the operation.

---

**Day 9: Operator Overloading with Friend Functions & I/O Streams**
*   **Focus:** Learning to overload operators that cannot be member functions, especially for I/O.
*   **Topics (Content from `Week 4`):**
    *   **Limitations of Member Functions:** What if the class instance needs to be on the right-hand side of the operator (e.g., `cout << myObject`)? `cout`'s class cannot be modified.
    *   **The `friend` Keyword:**
        *   A `friend` function is a non-member function that is granted access to the `private` and `protected` members of a class.
    *   **Overloading I/O Stream Operators (`<<` and `>>`):**
        *   They must be overloaded as non-member functions.
        *   They are typically declared as `friend`s of the class to access its private data for printing or reading.
        *   **Signature for `<<`:** `ostream& operator<<(ostream& os, const MyClass& obj);`
        *   **Signature for `>>`:** `istream& operator>>(istream& is, MyClass& obj);`

---

**Day 10: Advanced Overloading & Review**
*   **Focus:** Covering more specialized operator overloads and consolidating all knowledge from the course.
*   **Topics (Content from `Week 5`):**
    *   **Overloading Unary Operators:**
        *   Increment (`++`) and Decrement (`--`).
        *   **Prefix vs. Postfix:** Differentiating between `++obj` (prefix) and `obj++` (postfix, which takes a dummy `int` parameter).
    *   **Overloading the Subscript Operator (`[]`):**
        *   Providing array-like access to a class's internal data (e.g., `myVector[i]`).
        *   Often returns a reference to allow for both reading and writing (`myVector[i] = 10;`).
    *   **Comprehensive Review:**
        *   Work through practical exercises that require creating a class from scratch, implementing the "Rule of Three," and overloading several arithmetic and I/O operators.
