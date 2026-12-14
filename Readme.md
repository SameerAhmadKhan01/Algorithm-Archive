<div align="center">

# 🏛️ Algorithm Archive

**Data structures and algorithms, implemented from scratch in C++.**

<br/>

![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Status](https://img.shields.io/badge/status-actively%20updated-brightgreen?style=for-the-badge)
![Phase I](https://img.shields.io/badge/Phase%20I-10%20of%2013%20done-blue?style=for-the-badge)
![Solutions](https://img.shields.io/badge/implementations-150%2B-orange?style=for-the-badge)

[![LeetCode](https://img.shields.io/badge/LeetCode-SameerAhmad01-FFA116?style=flat-square&logo=leetcode&logoColor=black)](https://leetcode.com/u/SameerAhmad01/)
[![LinkedIn](https://img.shields.io/badge/LinkedIn-Sameer%20Ahmad%20Khan-0A66C2?style=flat-square&logo=linkedin&logoColor=white)](https://www.linkedin.com/in/sameer-ahmad-khan-099974379/)
[![GitHub](https://img.shields.io/badge/GitHub-SameerAhmadKhan01-181717?style=flat-square&logo=github&logoColor=white)](https://github.com/SameerAhmadKhan01)

[About](#-about) · [Roadmap](#-roadmap) · [Topics](#-topics) · [Structure](#-repository-structure) · [Contributing](#-contributing) · [Connect](#-connect)

</div>

---

## 📖 About

This repository documents my journey through core computer science fundamentals. Every structure is built **from scratch** in **pure C++**, using raw pointers and manual memory management instead of STL shortcuts, so the internals are understood and not just used.


<table>
<tr>
<td width="50%" valign="top">

### 🧱 Phase I: Data Structures
Arrays, strings, matrices, linked lists, stacks, queues, trees, heaps, hashing and graphs.

</td>
<td width="50%" valign="top">

### 🧠 Phase II: Algorithm Design
Sorting, searching, greedy, divide and conquer, dynamic programming and graph algorithms, building toward competitive programming.

</td>
</tr>
</table>

> [!NOTE]
> This repo is updated continuously. A folder marked ⏳ is planned and will be added soon.

---

## 🗺️ Roadmap

```mermaid
flowchart LR
    A([🔹 Foundations]) --> B([⛓️ Linear DS])
    B --> C([🌳 Non-Linear DS])
    C --> D([🔀 Sorting])
    D --> E([#️⃣ Hashing])
    E --> F([🕸️ Graphs])
    F --> G([🧠 Algorithm Design])
    G --> H([🏆 Competitive Programming])

    classDef done fill:#1f883d,stroke:#1a7f37,color:#fff;
    classDef todo fill:#6e7781,stroke:#57606a,color:#fff;
    class A,B,C done;
    class D,E,F,G,H todo;
```

<div align="center">

🟢 **Completed** &nbsp;·&nbsp; ⚪ **Planned**

</div>

### 📊 Progress

| Phase | Progress | Done |
| :--- | :--- | :---: |
| **Phase I: Data Structures** | `██████████░░░` 77% | 10 / 13 |
| **Phase II: Algorithm Design** | `░░░░░░░░░░░░░` 0% | Planned |

---

## 🗂️ Topics

### 🧱 Phase I: Foundations

|  | Topic | What's Inside | Status |
| :-: | :--- | :--- | :-: |
| 🔹 | [**01 · Programming Concepts**](./01.%20ProgrammingConcepts) | C++ and STL foundations | ✅ |
| 🔁 | [**02 · Recursion**](./02.%20Recursion) | Logic and stack frame analysis | ✅ |
| 📦 | [**03 · Array ADT**](./03.%20Array%20ADT) | Custom array implementations | ✅ |
| 🔤 | [**04 · Strings**](./04.%20Strings) | Manipulation and pattern matching | ✅ |
| 🔢 | [**05 · Matrices**](./05.%20Matrices) | 2D representation, special matrices, sparse matrices and polynomials | ✅ |

### 🔗 Phase I: Linear Data Structures

|  | Topic | What's Inside | Status |
| :-: | :--- | :--- | :-: |
| ⛓️ | [**06 · Linked List**](./06.%20LinkedList) | Singly, doubly and circular lists, plus a complete OOP version | ✅ |
| 📚 | [**07 · Stack**](./07.%20Stack) | LIFO, expression evaluation | ✅ |
| 🚶 | [**08 · Queue**](./08.%20Queue) | FIFO, circular queue, deque | ✅ |

### 🌳 Phase I: Non-Linear Data Structures

|  | Topic | What's Inside | Status |
| :-: | :--- | :--- | :-: |
| 🌲 | [**09 · Trees**](./09.%20Trees) | Binary trees, BST, AVL | ✅ |
| ⛰️ | [**10 · Heap**](./10.%20Heap) | Heapify, insert, delete, heap sort | ✅ |
| 🔀 | **11 · Sorting Techniques** | Comparison and non-comparison sorts | ⏳ |
| #️⃣ | **12 · Hashing** | Hash tables, collision resolution | ⏳ |
| 🕸️ | **13 · Graph** | Traversals, shortest paths, MSTs | ⏳ |

### 🧠 Phase II: Algorithm Design

|  | Topic | What's Inside | Status |
| :-: | :--- | :--- | :-: |
| 🎯 | **Algorithms** | Greedy, divide and conquer, DP and more | ⏳ |

<div align="center">

✅ Complete &nbsp;·&nbsp; 🚧 In progress &nbsp;·&nbsp; ⏳ Planned

</div>

---

## 📂 Repository Structure

<details open>
<summary><b>Click to expand / collapse</b></summary>

```text
Algorithm-Archive/
├── 01. ProgrammingConcepts/   # C++ & STL foundations
├── 02. Recursion/             # Logic & stack frame analysis
├── 03. Array ADT/             # Custom array implementations
├── 04. Strings/               # Manipulation & pattern matching
├── 05. Matrices/              # 2D data, sparse matrices, polynomials
├── 06. LinkedList/            # Singly, doubly, circular, OOP version
├── 07. Stack/                 # LIFO & expression evaluation
├── 08. Queue/                 # FIFO, circular queue, deque
├── 09. Trees/                 # Binary trees, BST, AVL
├── 10. Heap/                  # Heapify, insert, delete, heap sort
├── 11. Sorting Techniques/    # (coming soon)
├── 12. Hashing/               # (coming soon)
├── 13. Graph/                 # (coming soon)
└── Algorithms/                # Phase II: algorithm design patterns
```

</details>

---

## 🔍 What Makes This Different

| | |
| :--- | :--- |
| 🧩 **From scratch** | No `std::vector`, `std::stack` or `std::priority_queue` inside the implementations. Just pointers, arrays and logic. |
| 🧠 **Memory aware** | Manual `new` / `delete`, with attention to leaks and dangling pointers. |
| 📈 **Progressive** | Each topic builds on the last: arrays, then linked lists, then stacks, queues, trees and heaps. |
| 🎓 **Learning focused** | Includes "Student Challenge" problems to test each concept after learning it. |

---

## 🤝 Contributing

Found a bug, or have a cleaner or more optimal approach? Open an [issue](https://github.com/SameerAhmadKhan01/Algorithm-Archive/issues) or submit a [pull request](https://github.com/SameerAhmadKhan01/Algorithm-Archive/pulls). If this repo helps your learning or interview prep, a ⭐ is appreciated.

---

## 🔗 Connect

<div align="center">

**Sameer Ahmad Khan** · *Building strong foundations, one commit at a time.*

[![GitHub](https://img.shields.io/badge/GitHub-181717?style=for-the-badge&logo=github&logoColor=white)](https://github.com/SameerAhmadKhan01)
[![LeetCode](https://img.shields.io/badge/LeetCode-FFA116?style=for-the-badge&logo=leetcode&logoColor=black)](https://leetcode.com/u/SameerAhmad01/)
[![LinkedIn](https://img.shields.io/badge/LinkedIn-0A66C2?style=for-the-badge&logo=linkedin&logoColor=white)](https://www.linkedin.com/in/sameer-ahmad-khan-099974379/)


</div>