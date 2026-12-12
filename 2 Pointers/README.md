# Two Pointers

Two Pointers is a technique in which we use two variables (pointers) to keep track of two positions in a data structure[array/linked list].

Instead of repeatedly checking elements using nested loops, we strategically move two positions to solve a problem more efficiently.

2 pointer is applicable only if we need to find a number as it can be sorted or we need to find through index but its given that its already an sorted array

### How many types of Two Pointers are there?

**Type 1. Opposite Direction (Converging Pointers)**

- One pointer starts at the beginning, the other at the end. They move towards each other.
- Typical: Pair Sum, Palindrome, Container With Most Water.

**How it works:**
- left starts at index 0.
- right starts at the last index.
- Both move towards the middle.
- Their movement depends on a condition.

**When to use this pattern:**
- You need to compare elements from opposite ends.
- You need to find pairs in a sorted array.
- You need to reverse an array or string.
- You need to check symmetry or palindromes.
- You need to optimize a nested-loop pair search and have useful ordering information.

**Type 2. Same Direction (Slow and Fast Pointers)**

- Both pointers start near the beginning and move forward, often at different speeds.
- Typical: Remove Duplicates, Move Zeroes, Remove Element.
- slow identifies where the next useful element should go.
- fast explores the array to find useful elements.

- 

**Type 3. Sliding Window**

- Two pointers define a window (a continuous section of an array or string).
- Typical: Longest Substring Without Repeating Characters, Maximum Sum Subarray of Size K.

- A sliding window is a continuous portion of an array or string.We use two pointers to define its boundaries
- 

**Type 4. Fast and Slow Pointers**

- Both move through a linked list, but at different speeds.
- Typical: Linked List Cycle, Middle of Linked List.

**Why does this work?**

If there is a cycle, the faster pointer will eventually catch up with the slower pointer.

**Applications:**
- Linked List Cycle
- Find Middle of Linked List
- Find Start of Cycle
- Happy Number (a related fast/slow technique)

**Type 5. Two Pointers Across Two Sequences**

- Each pointer tracks a position in a different array or string.
- Typical: Merge Sorted Arrays, Is Subsequence, Intersection of Sorted Arrays.
- Pattern: One pointer per sequence

- i tracks the first array.
- j tracks the second array.

- Time complexity: O(n+m)

- Extra space: O(n+m) for the resulting array.
