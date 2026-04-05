# C++ OOP Course (2 Weeks)

This repository contains hands-on exercises and demos from a 2-week Object-Oriented Programming course in C++.

The work is organized by week, then by day, with small focused projects in each folder.

## Course Focus

- Core C++ syntax and control flow
- Arrays and basic algorithms
- Structs and procedural decomposition
- Dynamic memory and menu-driven programs
- Classes, constructors, and object lifecycle
- Composition and aggregation
- Operator overloading and templates
- Stack and queue implementations

## Repository Structure

```text
First week/
  1st day/
  2nd day/
    Demo 2/
    Demo1/
    Demo3/
    Demo4/
    Demo5/
  3rd day/
    1D Array/
    2D Array/
    bubble sort/
    Magic box/
  4th day/
    Emp struct/
    Menu/
    Number dunctions/
    Student struct/
  5th day/
    Dynamic Array/
    Dynamic Menu/
    Static Array/
    Swap function/
  6th day/
    BankAccount class/
    Book class/
    Complex class/
    Emp class/

Second week/
  1st day/
    Complex class updated/
    Emp class updated/
    Queue Class/
    Stack Class/
  2nd day/
    Point aggregation/
    Point composition/
    Recursive Fib/
    Stack copy constr/
  3rd day/
    Fraction class/
    Magic box class/
    Menu with stack/
    Person class/
    Shape class/
  5th day/
    Add function/
    Updated shape/
  6th day/
    Complex class updated/
  Last day/
    ComplexOperator/
    fractionOperator/
    operation/
    Stack prefix/
    stackoperator/
    stackTemplate/
    string/
    swap/
```

## Typical Project Layout

Most exercise folders follow this structure:

```text
<Project Name>/
  main.cpp
  <Project Name>.cbp
  <Project Name>.layout
  <Project Name>.depend (in many projects)
  bin/
  obj/
```

## How To Run

### Option 1: Code::Blocks (recommended for this repo)

1. Open a project file (`.cbp`) from any exercise folder.
2. Build the project.
3. Run from the IDE.

### Option 2: g++ from terminal

From inside any folder that contains `main.cpp`:

```bash
g++ -std=c++17 -Wall -Wextra -O2 main.cpp -o app
./app
```

On Windows PowerShell, run the output like this:

```powershell
.\app.exe
```

## Suggested Study Path

1. Start with First week demos and arrays.
2. Move to struct-based exercises and menus.
3. Continue with class design and updates in Second week.
4. Finish with operator overloading and template-based tasks in Last day.

## Notes

- Folder names are kept as originally created during the course (including spacing/capitalization).
- This repository is practice-oriented, so each folder is an independent mini-project.