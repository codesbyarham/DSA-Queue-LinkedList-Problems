# DSA-Queue-LinkedList-Problems

Solutions to Data Structures and Algorithms Assignment 2 covering Queue and Linked List operations implemented in C++.

---

## Files

| File | Description |
|------|-------------|
| `reverse_queue.cpp` | Reverses a queue using only queue operations and no stack or recursion |
| `remove_duplicates.cpp` | Removes duplicate values from a queue while preserving first-occurrence order |
| `sort_linked_list.cpp` | Sorts an unsorted singly linked list using bubble sort |
| `prefix_expression_eval.cpp` | Evaluates a prefix expression stored in a queue using a stack |
| `lottery_ticket_check.cpp` | Checks a linked list lottery ticket and returns the prize amount |
| `airport_lane_split.cpp` | Distributes passengers from one queue into four lanes based on passport number |

---

## How to Compile and Run

Each file is standalone. Compile and run any file individually:

```bash
g++ reverse_queue.cpp -o reverse_queue && ./reverse_queue
g++ remove_duplicates.cpp -o remove_duplicates && ./remove_duplicates
g++ sort_linked_list.cpp -o sort_linked_list && ./sort_linked_list
g++ prefix_expression_eval.cpp -o prefix_expression_eval && ./prefix_expression_eval
g++ lottery_ticket_check.cpp -o lottery_ticket_check && ./lottery_ticket_check
g++ airport_lane_split.cpp -o airport_lane_split && ./airport_lane_split
```

---

## Sample Output

```
reverse_queue       →   1 2 3 4 5  becomes  5 4 3 2 1
remove_duplicates   →   3 1 4 3 4 2 1  becomes  3 1 4 2
sort_linked_list    →   5->1->4->2->3  becomes  1->2->3->4->5
prefix_expression   →   -3 -2 7 3 2  evaluates to  10
lottery_ticket      →   9 1 1 9  returns  Rs. 2000
airport_lanes       →   q1: 5 7 | q2: 10 | q3: 9 6 3 | q4: 12 8
```

---

## Language

C++ (No STL containers used — all data structures implemented manually)
