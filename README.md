# Data Structures Practicals in C++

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
