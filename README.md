# Data Structures (DS) Lab

![Language](https://img.shields.io/badge/language-C-blue)
![Compiler](https://img.shields.io/badge/compiler-GCC-green)
![IDE](https://img.shields.io/badge/IDE-Eclipse%20CDT-purple)

C implementations of the assignments for the **Data Structures** lab. The programs cover searching and sorting, linked lists, stacks, queues, trees, hashing and graph algorithms, with a focus on dynamic memory management. Every program is a menu-driven console application.

**Author:** Swarali Marwadi ([@swarali-marwadi](https://github.com/swarali-marwadi))

---

## Table of Contents

- [Assignments](#assignments)
- [Repository Structure](#repository-structure)
- [Getting Started](#getting-started)
- [Running a Program](#running-a-program)
- [Sample Run](#sample-run)
- [Notes](#notes)

---

## Assignments

| # | Project | Topic | Operations |
|---|---------|-------|------------|
| 1 | [`prjAssign1_Search&Sort`](prjAssign1_Search&Sort) | Searching and sorting (multi-file C project with headers) | Linear search, bubble sort, binary search |
| 2 | [`prjAssign2_SetOperations`](prjAssign2_SetOperations) | Set operations on arrays | Union, intersection |
| 3 | [`prjAssign3_SLL`](prjAssign3_SLL) | Singly linked list | Insert (before/after data, by position), delete (by data/position), revert, display |
| 4 | [`prjAssign4_DLL`](prjAssign4_DLL) | Doubly linked list | Insert, delete, traverse, reverse, revert |
| 5 | [`prjAssign5_Stacks`](prjAssign5_Stacks) | Stacks and expression conversion | Array stack, linked-list stack, infix to postfix, infix to prefix, postfix evaluation, combined menu |
| 6 | [`prjAssign6_Queues`](prjAssign6_Queues) | Priority queue as a linked list (Hospital Management System) | Admit patient by priority, discharge, view front and rear |
| 7 | [`prjAssign7_ExpressionTree`](prjAssign7_ExpressionTree) | Expression tree | Build from an expression, inorder, preorder and postorder traversal |
| 8 | [`prjAssign8_BST`](prjAssign8_BST) | Binary search tree | Insert, delete, search, inorder, postorder, preorder |
| 9 | [`prjAssign9_Hashing`](prjAssign9_Hashing) | Hash table with chaining | Insert, display, search |
| 10 | [`prjAssign10_GraphTraversal`](prjAssign10_GraphTraversal) | Graph traversal | Depth First Search, Breadth First Search |
| 11 | [`prjAssign11_MST`](prjAssign11_MST) | Minimum spanning tree | Prim's algorithm on a cost matrix |

---

## Repository Structure

Each assignment is a standalone Eclipse CDT project:

```
DS_Lab/
├── prjAssign1_Search&Sort/        (assign1.c, search.c/.h, sort.c/.h)
├── prjAssign2_SetOperations/
├── prjAssign3_SLL/
├── prjAssign4_DLL/
├── prjAssign5_Stacks/
│   ├── prjAssign5_Combined/
│   ├── prjInfixtoPostfix/
│   ├── prjInfixtoPrefix/
│   ├── prjPostfixEvaluation/
│   ├── prjStackArray/
│   └── prjStackSLL/
├── prjAssign6_Queues/
├── prjAssign7_ExpressionTree/
├── prjAssign8_BST/
├── prjAssign9_Hashing/
├── prjAssign10_GraphTraversal/
├── prjAssign11_MST/
└── README.md
```

---

## Getting Started

### Prerequisites

- **GCC** (or any C compiler with C99 support)
- **Git**
- *Optional:* Eclipse IDE for C/C++ Developers (CDT), to open the projects directly

### Clone

```bash
git clone https://github.com/swarali-marwadi/DS_Lab.git
cd DS_Lab
```

---

## Running a Program

### Option 1: Eclipse CDT

1. Choose **File → Import → General → Existing Projects into Workspace**.
2. Select the cloned folder and tick the assignments you want.
3. Build the project, then run it with **Run As → Local C/C++ Application**.

### Option 2: Command line

Single-file projects compile directly:

```bash
cd prjAssign8_BST
gcc bst.c -o bst
./bst
```

Assignment 1 has several source files, so compile them together:

```bash
cd "prjAssign1_Search&Sort"
gcc assign1.c search.c sort.c -o assign1
./assign1
```

---

## Sample Run

**Assignment 1: Bubble Sort**

Enter an array length of `5`, the elements `4 2 9 1 7`, then choose `2` (Bubble Sort):

```
Sorted Array:	1	2	4	7	9
```

---

## Notes

- Programs repeat until you choose `0` to exit.
- Input is read with `scanf`, so enter integers where a number is expected.
- Pre-built `Debug/` folders and object files from Eclipse are included in some projects and are not needed to build from source.
