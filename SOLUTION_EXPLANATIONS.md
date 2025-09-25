# MusicTrack Class - Complete Solution Explanations

## Overview

This document provides detailed explanations for the complete MusicTrack class implementation, covering all Day 3 concepts including classes, constructors, member functions, and basic input validation.

## Class Structure

### Header File (musictrack.h)

```cpp
class MusicTrack {
public:
    // Member Variables
    string title;      // Track title
    int duration;      // Duration in seconds
    string genre;      // Music genre
    int playCount;     // Number of plays

    // Constructors
    MusicTrack();                           // Default constructor
    MusicTrack(string t, int d, string g);  // Parameterized constructor

    // Member Functions...
};
```

**Key Points:**
- All members are `public` (Day 3 level - encapsulation comes in Day 4)
- Member variables store the core data for each track object
- Two constructors provide flexibility in object creation

## Constructor Implementations

### Default Constructor

```cpp
MusicTrack::MusicTrack() {
    title = "Bella";
    duration = 206;        // 3:26 in seconds
    genre = "Hip-Hop";
    playCount = 0;
}
```

**Purpose:** Creates a MusicTrack object with Maître Gims' famous song "Bella" as default values.

**Learning Concepts:**
- Constructor syntax with scope resolution operator `::`
- Member variable initialization
- Default values provide sensible starting state

### Parameterized Constructor

```cpp
MusicTrack::MusicTrack(string t, int d, string g) {
    // Validate and set title
    if (t.empty()) {
        title = "Untitled Track";
    } else {
        title = t;
    }

    // Validate and set duration
    if (d <= 0) {
        duration = 180;  // 3 minutes default
    } else {
        duration = d;
    }

    // Validate and set genre
    if (g.empty()) {
        genre = "Unknown";
    } else {
        genre = g;
    }

    playCount = 0;  // Always start with 0 plays
}
```

**Purpose:** Creates a MusicTrack with specific values, including input validation.

**Learning Concepts:**
- Constructor overloading (multiple constructors)
- Parameter validation using conditionals
- Defensive programming principles
- String validation with `.empty()`

## Getter Functions (Accessors)

### Basic Getters

```cpp
string MusicTrack::getTitle() const {
    return title;
}

int MusicTrack::getDuration() const {
    return duration;
}
```

**Purpose:** Provide read access to member variables.

**Learning Concepts:**
- `const` correctness - getter functions don't modify the object
- Return type matches member variable type
- Simple data retrieval pattern

## Setter Functions (Mutators)

### Validated Setters

```cpp
void MusicTrack::setTitle(string t) {
    if (t.empty()) {
        title = "Untitled Track";
    } else {
        title = t;
    }
}

void MusicTrack::setDuration(int d) {
    if (d <= 0) {
        duration = 180;  // Default 3 minutes
    } else {
        duration = d;
    }
}
```

**Purpose:** Provide controlled write access to member variables with validation.

**Learning Concepts:**
- Input validation prevents invalid object states
- Consistent validation logic between constructor and setters
- Default values for invalid input
- `void` return type for setters

## Utility Functions

### Play Tracking

```cpp
void MusicTrack::play() {
    playCount++;
}

void MusicTrack::resetPlayCount() {
    playCount = 0;
}
```

**Purpose:** Simulate track playing and statistics management.

**Learning Concepts:**
- Member functions can modify member variables
- Simple increment operations
- State management within objects

### Formatted Duration

```cpp
string MusicTrack::getFormattedDuration() const {
    int minutes = duration / 60;
    int seconds = duration % 60;

    // Convert integers to strings using stringstream (C++98 compatible)
    stringstream ss;
    ss << minutes << ":";

    if (seconds < 10) {
        ss << "0";  // Add leading zero
    }
    ss << seconds;

    return ss.str();
}
```

**Purpose:** Convert seconds to human-readable MM:SS format.

**Learning Concepts:**
- Integer division and modulus operations
- String formatting and concatenation
- C++98 compatible string conversion using `stringstream`
- Conditional formatting (leading zero for seconds < 10)
- Complex logic within member functions

### Popularity Check

```cpp
bool MusicTrack::isPopular() const {
    return playCount > 1000000;
}
```

**Purpose:** Determine if a track is considered popular based on play count.

**Learning Concepts:**
- Boolean return type
- Comparison operations
- Business logic implementation
- `const` function that doesn't modify state

## Usage Examples

### Creating Objects

```cpp
// Using default constructor
MusicTrack track1;  // Creates "Bella" by default

// Using parameterized constructor
MusicTrack track2("Est-ce que tu m'aimes", 234, "Pop");

// Invalid input gets validated
MusicTrack track3("", -100, "");  // Becomes "Untitled Track", 180 seconds, "Unknown"
```

### Using Member Functions

```cpp
// Accessing data
cout << track1.getTitle() << endl;           // "Bella"
cout << track1.getFormattedDuration() << endl; // "3:26"

// Modifying data
track1.setTitle("New Title");
track1.play();
track1.play();
cout << track1.getPlayCount() << endl;       // 2

// Testing popularity
track1.setPlayCount(1500000);
if (track1.isPopular()) {
    cout << "This track is popular!" << endl;
}
```

## Input Validation Logic

### String Validation
- **Empty strings**: Replaced with meaningful defaults
- **Title**: "" becomes "Untitled Track"
- **Genre**: "" becomes "Unknown"

### Numeric Validation
- **Duration**: Values ≤ 0 become 180 (3 minutes)
- **Play Count**: Negative values become 0

### Why Validation Matters
1. **Prevents Invalid States**: Objects always have meaningful data
2. **User-Friendly**: Provides sensible defaults instead of errors
3. **Consistent Behavior**: Same validation in constructors and setters
4. **Real-World Practice**: Production code always validates input

## C++98 Compatibility Notes

### String Conversion
- **Problem**: `to_string()` not available in C++98
- **Solution**: Use `stringstream` for integer-to-string conversion
- **Pattern**: Create stringstream → insert values → extract string

### Const Correctness
- **Getter functions**: Marked `const` because they don't modify the object
- **Utility functions**: `getFormattedDuration()` and `isPopular()` are `const`
- **Setter functions**: Not `const` because they modify member variables

## Testing Strategy

### Basic Functionality (40%)
- Constructor behavior (default and parameterized)
- Getter/setter operations
- Basic utility functions (play, reset)

### Edge Cases (30%)
- Input validation (empty strings, negative numbers)
- Boundary conditions (exactly 1,000,000 plays)
- Special characters in strings

### Memory Management (20%)
- Large-scale object creation
- String memory handling
- Copy operations and object independence

### Implementation Quality (10%)
- Code structure and organization
- Const correctness
- Function signatures and return types

## Key Learning Outcomes

By implementing this class, students learn:

1. **Class Fundamentals**: Structure, member variables, member functions
2. **Constructor Usage**: Default vs parameterized, initialization patterns
3. **Data Validation**: Input checking and default value assignment
4. **Const Correctness**: When and why to use `const` with member functions
5. **String Operations**: Manipulation, validation, and formatting
6. **Scope Resolution**: Using `::` to implement class methods
7. **Real-World Programming**: Defensive coding and user input handling

This implementation demonstrates Day 3 concepts while preparing students for more advanced OOP topics in subsequent days.