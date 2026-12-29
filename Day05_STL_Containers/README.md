# Day 5 — STL Containers

## 1. Introduction

STL stands for Standard Template Library. It is a part of C++ that provides ready-made data structures and algorithms to make programming easier.

STL containers are used to store and manage collections of data.

## 2. Types of STL Containers

### Sequence Containers
- Vector
- List
- Deque

### Associative Containers
- Map
- Set

### Unordered Associative Containers
- Unordered Map

## 3. Vector

A vector is a dynamic array in C++ that can automatically change its size when elements are added or removed.

### Header File
`#include <vector>`

### Important Functions

| Function | Description |
|---|---|
| push_back() | Adds an element at the end |
| pop_back() | Removes the last element |
| size() | Returns the number of elements |
| empty() | Checks whether the vector is empty |
| at() | Accesses an element using its index |
| clear() | Removes all elements |

## 4. Array vs Vector

| Array | Vector |
|---|---|
| Fixed size | Dynamic size |
| Cannot automatically resize | Can automatically resize |
| Basic data structure | STL container |

## 5. Conclusion

Vectors make it easier to store and manage dynamic collections of data in C++. They are useful when the number of elements may change during program execution.
