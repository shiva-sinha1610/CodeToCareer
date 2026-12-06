# Pointers - C++

## Day 01: Dynamic Array Sum Using Pointers

### Problem
Calculate the sum of n integers stored in a dynamically allocated array.

### Concepts Learned
- Pointers
- Dynamic Memory Allocation
- new and delete[]
- Pointer Arithmetic

### Approach
1. Take n as input.
2. Allocate an array using new.
3. Read elements.
4. Calculate sum using *(arr + i).
5. Free memory using delete[].

### Sample Input
5
10 20 30 40 50

### Sample Output
Sum = 150

### Complexity
- Time: O(n)
- Auxiliary Space: O(1)
