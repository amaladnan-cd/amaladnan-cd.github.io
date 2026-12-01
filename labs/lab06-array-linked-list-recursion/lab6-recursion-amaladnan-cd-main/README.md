
# CMP2003 – Lab 06: Recursion

## 🎯 Objectives
This lab introduces **recursive problem solving** and shows how recursion can simplify mathematical computations and data structure traversal.

By completing this lab, students will:
- Understand **base cases** and **recursive cases**
- Implement recursion in mathematical functions and number conversions
- Extend a **linked list class** to include a recursive operation

---

## 📚 Tasks Overview

### 🧩 Task 1 – Recursive Combination Function
Implement a recursive function to compute the number of ways `r` items can be chosen from `n` items:

```
C(n, r) = C(n - 1, r - 1) + C(n - 1, r)
C(n, 0) = C(n, n) = 1
```

**Requirements:**
- Write the function `int combination(int n, int r);`
- Use **recursion only** (no loops or factorials)
- Example:  
  - `C(5, 3) = 10`  
  - `C(9, 4) = 126`

---

### 🔢 Task 2 – Decimal to Base Conversion (Recursive)
Write a recursive function that converts a **decimal number** to its representation in a **given base** (2 ≤ base ≤ 36).

**Function prototype:**
```cpp
void decimalToBase(int n, int base);
```

**Requirements:**
- Use recursion (no loops)
- Use digits `0–9` and letters `A–Z` for digits above 9
- Print digits directly (no string building)

**Examples:**
| Input | Base | Output |
|-------|------|---------|
| 9098  | 20   | 16J8 |
| 692   | 27   | MQ |
| 753   | 16   | 2F1 |

---

### 🔁 Task 3 – Recursive Linked List Printing
Extend your `LinkedListType` class to create an **OrderedLinkedList** that includes a recursive print function.

```cpp
void recursivePrint() const;
```
This should call a private helper recursively:

```cpp
void recursivePrintHelper(nodeType<Type>* node) const;
```

**Example Output:**
```
[Recursive print]: 10 20 30 40
```

---

## 🧱 Provided Files
| File | Description |
|------|--------------|
| `MainProgram.cpp` | Student skeleton (recursion tasks TODO) |
| `MainProgram_Teacher.cpp` | Instructor reference implementation |
| `test_recursion.cpp` | Catch2-based test file for all tasks |
| `Makefile` | Multi-target build system for function-based testing |

---

## ⚙️ Compilation & Testing

### 🔨 Build All Tests
```bash
make all
```
Runs every test case for all three tasks.

### 🧩 Run Each Task Separately
| Command | Tests |
|----------|-------|
| `make task1` | Tests `combination()` |
| `make task2` | Tests `decimalToBase()` |
| `make task3` | Tests `recursivePrint()` |

### 🧹 Clean Up
```bash
make clean
```

### ▶️ Manual Run (No Catch2)
```bash
make manual
```
Compiles and runs `MainProgram.cpp` directly using its own `main()` function.

---

## 🧠 Notes & Hints
- Always identify **base cases** before recursive ones.
- Each recursive call should bring the problem **closer to a base case**.
- Avoid infinite recursion (ensure you eventually hit a base case).
- In `decimalToBase`, print digits **after** recursive calls to maintain correct order.
- Test with multiple bases (binary, octal, hexadecimal, etc.).

---

## ✅ Example Outputs

**Task 1**
```
C(5, 3) = 10
C(9, 4) = 126
```

**Task 2**
```
9098 in base 20 = 16J8
692 in base 27 = MQ
753 in base 16 = 2F1
```

**Task 3**
```
[Recursive print]: 10 20 30 40
```

---

## 🧩 Grading Breakdown
| Task | Topic | Weight |
|------|--------|--------|
| Task 1 | Recursive Combination | 30% |
| Task 2 | Decimal to Base Conversion | 30% |
| Task 3 | Recursive Linked List Print | 40% |

---

© 2025 Bahçeşehir University – CMP2003 Data Structures
