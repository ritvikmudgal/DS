# Data Structures Practicals in C++

Simple classroom-style C++ programs based on the uploaded **Data Structures Guidelines** PDF.

## Practical questions and corresponding files

| No. | Question from the practical list | Code file |
|---|---|---|
| 1 | Implement a singly linked list ADT: insert at beginning, insert at ith position, remove from beginning, remove from ith position, and search for an element and return its pointer. | `01_singly_linked_list.cpp` |
| 2 | Implement a doubly linked list ADT: insert at beginning/end and remove from beginning/end. | `02_doubly_linked_list.cpp` |
| 3 | Implement a circular linked list ADT: insert, remove, and search for an element and return its pointer. | `03_circular_linked_list.cpp` |
| 4 | Implement Stack as an ADT and use it to evaluate prefix/postfix expressions. | `04_stack_prefix_postfix.cpp` |
| 5 | Implement Queue as an ADT. | `05_queue_circular_array.cpp` |
| 6 | Implement a Binary Search Tree ADT: insert, delete, search, and preorder/inorder/postorder traversals. | `06_binary_search_tree.cpp` |
| 7 | Implement insert and search operations in AVL trees. | `07_avl_insert_search.cpp` |
| Extra practice | Implement Max Heap insertion and deletion of the root using heapify up/down. | `08_binary_heap_extra.cpp` |

## Compile and run

Compile one file at a time because each file has its own `main()`:

```bash
g++ -std=c++11 01_singly_linked_list.cpp -o run
./run
```

Replace the filename to run another practical.

## Notes

- Code is intentionally kept short and classroom-style, using basic functions, structures, pointers and arrays.
- The stack evaluator uses single-digit operands and `+`, `-`, `*`, `/`.
- The queue uses a circular array. The `%` operator wraps the index around.
- Heap is included as extra practice because Binary Heap is in the theory syllabus, but it is not a separate item in the uploaded practical list.
- The uploaded PDF's Practical 1 says “Remove an element from the beginning of the doubly linked list” inside the singly linked list section. This appears to be a wording typo; this file implements removal from the beginning of the singly linked list.

## Complexity quick reference

| Operation | Time |
|---|---:|
| Singly linked list insert at head | O(1) |
| Singly linked list search/traversal | O(n) |
| Singly linked list insert at position | O(n) |
| Doubly linked list insert at head | O(1) |
| Doubly linked list insert at end (no tail pointer) | O(n) |
| Circular linked list search | O(n) |
| Stack push/pop | O(1) |
| Circular queue enqueue/dequeue | O(1) |
| BST search/insert/delete | O(log n) average, O(n) worst |
| AVL search/insert | O(log n) |
| Binary heap insert/delete root | O(log n) |
| Binary heap root access | O(1) |
