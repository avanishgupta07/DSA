# C++ Data Structures & Algorithms

A hands-on C++ repository documenting my data structures, algorithms, and coding-interview practice. It contains **235 C++ source files** across topic-based exercises and individual problem directories (repository snapshot inspected on 15 December 2026).

[LeetCode profile](https://leetcode.com/u/avanishguptaaza/) · [GitHub profile](https://github.com/avanishgupta07)

## Problem-solving areas

The codebase includes practice and problem solutions involving:

- **Arrays & strings:** two pointers, prefix/suffix reasoning, string manipulation, and subarray problems
- **Searching & sorting:** binary search, sorting techniques, and order-based problems
- **Linked lists:** reversal, cycle detection, merging, and pointer manipulation
- **Trees & BSTs:** traversals, depth/balance, validation, and ancestor queries
- **Stacks & queues:** stack operations, parentheses, and monotonic-stack style problems
- **Recursion & backtracking:** recursive decomposition and generation problems
- **Dynamic programming:** sequence, path, and optimization problems
- **Graphs & grids:** traversal, connected components, and matrix/grid problems
- **STL & core C++:** vectors, maps, sets, queues, deques, priority queues, and standard algorithms
- **Math & bit manipulation:** number theory, modular arithmetic, and XOR-based problems

These topics are represented by source files and named problem folders in the repository; coverage is a work in progress.

## Selected problem examples

| Problem | Main concept |
| --- | --- |
| [Two Sum](./1-two-sum/) | Hashing / array lookup |
| [Longest Substring Without Repeating Characters](./3-longest-substring-without-repeating-characters/) | Sliding window |
| [Container With Most Water](./11-container-with-most-water/) | Two pointers |
| [Valid Parentheses](./20-valid-parentheses/) | Stack |
| [Longest Valid Parentheses](./32-longest-valid-parentheses/) | Dynamic programming / stack pattern |
| [Maximum Depth of Binary Tree](./104-maximum-depth-of-binary-tree/) | Tree recursion |
| [Linked List Cycle](./141-linked-list-cycle/) | Fast and slow pointers |
| [Coin Change](./322-coin-change/) | Dynamic programming |
| [Number of Islands](./200-number-of-islands/) | Graph/grid traversal |

## C++ concepts practised

- STL containers and iterators
- Pointers, references, and linked structures
- Recursion and call-stack reasoning
- Sorting, searching, and traversal
- Time and space complexity analysis
- Choosing data structures based on operation requirements

## Repository structure

- Numbered directories generally represent individual coding problems.
- Topic folders contain foundational exercises and C++ implementations.
- Many problem directories include a short explanation alongside the solution.

## Build and run a solution

Compile an individual source file with a C++17-compatible compiler:

```bash
g++ -std=c++17 -O2 -Wall -Wextra path/to/solution.cpp -o solution
./solution
```

On Windows, run the generated executable as `solution.exe`.

## Quality and maintenance

This is an evolving practice repository, not a claim that every solution has been independently benchmarked or tested. Some older folders also contain generated executable files. I am progressively standardizing naming, explanations, complexity notes, and test coverage.

When adding or revisiting a solution, the goal is to document:
1. The core idea and why it works.
2. Time and space complexity.
3. Important edge cases.
4. Alternative approaches where they add learning value.
