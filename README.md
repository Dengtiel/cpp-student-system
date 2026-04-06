# Student Management System

A simple C++ project demonstrating class design, encapsulation, and multi-file structure.

## Files

| File | Purpose |
|---|---|
| `Student.h` | Class declaration (attributes + method signatures) |
| `Student.cpp` | Method implementations |
| `main.cpp` | Test program — creates students, updates marks |

## Features

- Create student records with name, roll number, and marks
- Display full student details
- Update marks at any time
- Auto-calculated grade (A / B / C) based on marks

## Grade Scale

| Marks | Grade |
|---|---|
| 80 – 100 | A |
| 60 – 79  | B |
| 0 – 59   | C |

## Build & Run

```bash
g++ main.cpp Student.cpp -o student_system
./student_system
```

## Concepts Practised

- OOP: encapsulation, class methods, constructors
- Multi-file C++ structure (`.h` / `.cpp` separation)
- `this->` pointer, scope resolution operator `::`