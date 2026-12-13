# Data Structures Laboratory in C

**GitHub username:** [Nayana299](https://github.com/Nayana299)<br>
**Course code:** 26CS3IPDST<br>
**Semester:** 3

## Overview

This repository contains 13 standalone C programs for 10 Data Structures laboratory experiments. Each source file can be compiled independently with GCC. Each laboratory folder includes a PDF report and genuine terminal screenshots of program executions.

The syllabus also mentions faculty-assigned challenges for Labs 02, 04, 05, 07, and 08, but their exact problem statements were not provided. This repository includes all 13 explicitly specified syllabus programs; those additional challenges can be added when their questions become available.

## Technologies

- C11
- GCC
- Visual Studio Code
- Windows

## Prerequisites

- GCC compiler available on `PATH`
- A terminal such as PowerShell, Command Prompt, Linux shell, or macOS Terminal

## Laboratory index

| Lab | Experiment | Source Code | PDF Report |
|---|---|---|---|
| 01 | [Stack using array](Lab_01/) | [stack_using_array.c](Lab_01/stack_using_array.c) | [Lab_01_Report.pdf](Lab_01/Lab_01_Report.pdf) |
| 02 | [Infix to postfix conversion](Lab_02/) | [infix_to_postfix.c](Lab_02/infix_to_postfix.c) | [Lab_02_Report.pdf](Lab_02/Lab_02_Report.pdf) |
| 03 | [Linear and circular queues](Lab_03/) | [linear_queue.c](Lab_03/linear_queue.c)<br>[circular_queue.c](Lab_03/circular_queue.c) | [Lab_03_Report.pdf](Lab_03/Lab_03_Report.pdf) |
| 04 | [Singly linked list insertion](Lab_04/) | [singly_linked_list_insertion.c](Lab_04/singly_linked_list_insertion.c) | [Lab_04_Report.pdf](Lab_04/Lab_04_Report.pdf) |
| 05 | [Singly linked list deletion](Lab_05/) | [singly_linked_list_deletion.c](Lab_05/singly_linked_list_deletion.c) | [Lab_05_Report.pdf](Lab_05/Lab_05_Report.pdf) |
| 06 | [Linked-list applications; stack and queue using linked lists](Lab_06/) | [linked_list_operations.c](Lab_06/linked_list_operations.c)<br>[stack_queue_using_linked_list.c](Lab_06/stack_queue_using_linked_list.c) | [Lab_06_Report.pdf](Lab_06/Lab_06_Report.pdf) |
| 07 | [Doubly linked list](Lab_07/) | [doubly_linked_list.c](Lab_07/doubly_linked_list.c) | [Lab_07_Report.pdf](Lab_07/Lab_07_Report.pdf) |
| 08 | [Binary search tree traversals](Lab_08/) | [binary_search_tree.c](Lab_08/binary_search_tree.c) | [Lab_08_Report.pdf](Lab_08/Lab_08_Report.pdf) |
| 09 | [Breadth-first search and DFS connectivity](Lab_09/) | [breadth_first_search.c](Lab_09/breadth_first_search.c)<br>[depth_first_search.c](Lab_09/depth_first_search.c) | [Lab_09_Report.pdf](Lab_09/Lab_09_Report.pdf) |
| 10 | [Hashing with linear probing](Lab_10/) | [hashing_linear_probing.c](Lab_10/hashing_linear_probing.c) | [Lab_10_Report.pdf](Lab_10/Lab_10_Report.pdf) |

## Clone the repository

```sh
git clone https://github.com/Nayana299/DS-LAB-1BM26CS587-T.git
cd DS-LAB-1BM26CS587-T
```

## Compile and run

Compile any source file independently with GCC. For example, in Windows PowerShell:

```powershell
gcc -std=c11 -Wall -Wextra Lab_01/stack_using_array.c -o stack.exe
.\stack.exe
```

On Linux or macOS:

```sh
gcc -std=c11 -Wall -Wextra Lab_01/stack_using_array.c -o stack
./stack
```

Use the corresponding `.c` file in a lab folder to compile another experiment. The programs prompt for their required input.

## Attribution

AI assistance was used during earlier preparation of this repository. The transferred files and their existing Git history are preserved; the repository-transfer commit is authored and committed by Nayana299.
