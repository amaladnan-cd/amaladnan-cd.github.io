# 📘 CMP2003 – Lab 07
## Stacks (Linked List Implementation) & Infix-to-Postfix Conversion

Welcome to **Lab 07** of CMP2003 – Data Structures.  
In this lab, you will implement a **linked-list stack** and use it to convert mathematical expressions from **infix notation** to **postfix notation**.

---

## 📂 Project Structure

```
├── MainProgram.cpp
├── test_stacks.cpp
├── catch_amalgamated.cpp
├── catch_amalgamated.hpp
├── Makefile
└── README.md
```

You will only edit **MainProgram.cpp**.

---

## 🎯 Lab Goals

### 1. Implement Stack ADT
You must implement:

```
isEmptyStack()
isFullStack()
initializeStack()
push()
top()
pop()
showStack()
```

### 2. Convert Infix → Postfix
Implement:

```
string convertToPostfix(const string& infx);
```

Operators supported: `+ - * / % ^`  
Precedence & associativity logic is provided to you.

---

## 🧪 Autograding (100 Points)

| Task | Function | Points |
|------|----------|--------|
| Task 1 | isEmptyStack() | 10 |
| Task 2 | isFullStack()  | 5 |
| Task 3 | initializeStack() | 10 |
| Task 4 | push() | 10 |
| Task 5 | top() | 10 |
| Task 6 | pop() | 10 |
| Task 7 | showStack() | 5 |
| Task 8 | convertToPostfix() | 40 |

---

## 🏗 Compile & Test

Build:
```
make
```

Run all tests:
```
make test
```

Run a specific task:
```
./runTests [task4]
```

---

## 🧠 Infix vs Postfix

| Infix | Postfix |
|-------|---------|
| `A+B` | `AB+` |
| `A+B*C` | `ABC*+` |
| `(A+B)*C` | `AB+C*` |
| `A^B^C` | `ABC^^` |

---

## ✔ Important

- Do NOT rename any function.
- Do NOT output anything except in showStack().
- Keep the `#ifndef CATCH_TESTING` guard around `main`.
- Submit only `MainProgram.cpp`.

---

## 🎉 Good Luck!
This lab teaches core concepts of stacks, linked structures, expression parsing, and compiler-style algorithms.
