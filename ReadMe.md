*This project has been created as part of the 42 curriculum by tswe-zin.* 

# CPP Module 01

## 📚 Overview

This module introduces intermediate **C++ programming concepts** and deeper Object-Oriented Programming (OOP) principles.  
It focuses on memory management, pointers, references, function pointers, file handling, and control flow mechanisms such as `switch`.

---

## 🎯 Learning Objectives

By completing this module, one sould understand:

- Dynamic memory allocation (stack vs heap)
- Pointers and references in C++
- Function pointers and pointers to member functions
- File input/output using `std::ifstream` and `std::ofstream`
- String manipulation with `std::string`
- Switch statements and fall-through logic
- Class design and object-oriented structure

---

## 📁 Exercises

### ex00 – BraiiiiiiinnnzzzZ
A program that introduces dynamic object creation using a `Zombie` class.

The program:
- Creates individual zombies on the stack and heap
- Demonstrates proper memory allocation and destruction
- Implements functions to create and announce zombies

**Concepts used:**
- Stack vs heap allocation
- Constructors and destructors
- Basic class design
- Dynamic memory management

---

### ex01 – Moar brainz!
A program that creates a **horde of zombies** in a single memory allocation.

The program:
- Allocates multiple `Zombie` objects at once
- Initializes each zombie with a name
- Returns a pointer to the first zombie in the array

**Concepts used:**
- Dynamic arrays
- Heap allocation with `new[]`
- Memory cleanup with `delete[]`

---

### ex02 – HI THIS IS BRAIN
A program that demonstrates the difference between pointers and references.

The program:
- Uses a string variable
- Creates a pointer and a reference to it
- Prints addresses and values of each

**Concepts used:**
- Pointers vs references
- Memory addressing
- Reference binding

---

### ex03 – Unnecessary violence
A program that simulates humans fighting with weapons.

The program:
- Implements a `Weapon` class
- Uses two human classes (`HumanA` and `HumanB`)
- Demonstrates difference between reference and pointer usage

**Concepts used:**
- References vs pointers in classes
- Object composition
- Encapsulation

---

### ex04 – Sed is for losers
A file processing program that replaces strings in a file.

The program:
- Reads a file line by line
- Replaces all occurrences of a string `s1` with `s2`
- Writes the result to a new file

**Concepts used:**
- File streams (`ifstream`, `ofstream`)
- String manipulation
- Input validation
- Avoiding forbidden `std::string::replace`

---

### ex05 – Harl 2.0
A logging system simulation using a `Harl` class.

The program:
- Contains multiple complaint levels (DEBUG, INFO, WARNING, ERROR)
- Uses pointer to member functions
- Calls functions based on input level

**Concepts used:**
- Function pointers to member functions
- Class method dispatching
- Avoiding if/else chains

---

### ex06 – Harl filter
A log filtering system that prints messages based on severity level.

The program:
- Takes a log level as input
- Prints that level and all higher severity messages
- Uses `switch` statement with fall-through behavior

**Concepts used:**
- `switch` statement
- Fall-through logic
- Control flow design
- Enum-like behavior using integers

---

## ⚙️ Compilation

All programs are compiled using:

```bash
c++ -Wall -Werror -Wextra -std=c++98 -pedantic