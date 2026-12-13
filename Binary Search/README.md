## What is Binary Search?
**Binary Search** is a **searching algorithm** that repeatedly divides a sorted search space into two halves to find a target efficiently.
Time complexity: O(log n)

### Classic Example
Imagine you have a dictionary and want to find a word.

Would you:
1. Start from the first page and check every word?
2. Open somewhere in the middle, check whether your word comes before or after that page, and eliminate half the dictionary?

**Important prerequisite:** For ordinary Binary Search, the search space must be sorted (or otherwise have a suitable ordered structure).
 
## Linear Search vs. Binary Search

| Property | Linear Search | Binary Search |
| :--- | :--- | :--- |
| **Requirement** | Works on unsorted or sorted data | Requires a sorted search space |
| **Best Case** | `O(1)` (target is at index `0`) | `O(1)` (target is at the middle index) |
| **Average Case** | `O(n)` | `O(log n)` |
| **Worst Case** | `O(n)` | `O(log n)` |
| **Approach** | Sequential scan | Divide and conquer |
| **Space (Iterative)** | `O(1)` | `O(1)` |

### When to Use Which

* **Use Linear Search** when the dataset is small, unsorted, frequently mutated (making sorting overhead costly), or stored in a structure without random access (such as a singly linked list).
* **Use Binary Search** when the dataset is already sorted (or sorted once and queried many times) and supports index access, cutting the remaining search space in half on every step.


## How does Binary Search work?
Let's understand the three most important variables.
- int low = 0;
- int high = n - 1;  //Why n - 1? -> Because array indexing starts from zero.
- int mid;

-  ### Binary Search Variables

| Variable | Meaning |
| :--- | :--- |
| `low` | Starting index of the current search space |
| `high` | Ending index of the current search space |
| `mid` | Middle index of the current search space |

> **Tip:** Compute the midpoint as `mid = low + (high - low) / 2` instead of `(low + high) / 2` to avoid integer overflow in languages with fixed-width integers.

> 
- **Initial Setup -:** Two pointers are used to track the search boundaries. low is set to the first index of the array, and high is set to the last index. The current search space is defined as everything between these two pointers.
 
- **Find the Middle -:** The algorithm calculates the middle index (mid) of the current range: mid = low + (high - low) / 2.
- **Comparison -:** The value at the **mid index is compared to the target**:
  - **If they are equal:** The target has been found at the mid index 
  - **If the target is smaller:** Because the array is sorted, the target must reside in the left half. Therefore, the search range is narrowed by moving the high pointer to mid - 1 
  - **If the target is larger:** The target must be in the right half. The low pointer is moved to mid + 1.
- **Repeat -:** This process continues, narrowing the search space in each step, until either the target is located or the low pointer exceeds the high pointer, indicating that the target is not present in the array

# Binary Search: Iterative vs. Recursive

Binary Search can be implemented in two main ways on a **sorted** array. Both run in **O(log n)** time complexity, but they differ in space usage and control flow.

---

## A. Iterative Binary Search

Uses a `while` loop to narrow the search range until `low` crosses `high`.

```cpp
#include <iostream>
using namespace std;

int binarySearchIterative(int arr[], int n, int target) {
    int low = 0;
    int high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            return mid;
        }

        if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return -1;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60, 70, 80, 90};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << binarySearchIterative(arr, n, 70);
    return 0;
}
```

- **Time Complexity:** O(log n)
- **Auxiliary Space:** O(1)
- **Pros:** No call-stack overhead; generally preferred in production and practical code.

---

## B. Recursive Binary Search

Uses a function that calls itself on either the left or right half of the current range.

```cpp
#include <iostream>
using namespace std;

int binarySearch(int arr[], int low, int high, int target) {
    if (low > high) {
        return -1;
    }

    int mid = low + (high - low) / 2;

    if (arr[mid] == target) {
        return mid;
    }

    if (arr[mid] < target) {
        return binarySearch(arr, mid + 1, high, target);
    }

    return binarySearch(arr, low, mid - 1, target);
}

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60, 70, 80, 90};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << binarySearch(arr, 0, n - 1, 70);
    return 0;
}
```

- **Time Complexity:** O(log n)
- **Auxiliary Space:** O(log n) call-stack space
- **Pros:** Concise and helpful for learning and practicing recursion.

---

## Comparison

| Feature | Iterative | Recursive |
| :--- | :--- | :--- |
| **Control flow** | Uses loops (`while`) | Uses recursive function calls |
| **Time complexity** | O(log n) | O(log n) |
| **Auxiliary space** | O(1) | O(log n) stack space |
| **When to use** | Usually preferred in practical code | Useful for understanding recursion |




# Binary Search — DSA Classification
For learning purposes, I would divide them into six major families.

## Overview

| Family | Core Idea | Typical Time Complexity |
| :--- | :--- | :--- |
| **Family 1: Basic Binary Search** | Direct lookup in sorted arrays | `O(log n)` |
| **Family 2: Boundary Binary Search** | Finding left/right insertion or occurrence indices | `O(log n)` |
| **Family 3: Modified Arrays** | Exploiting monotonicity in rotated or duplicate-heavy arrays | `O(log n)` avg / `O(n)` worst (with duplicates) |
| **Family 4: Binary Search on Answers** | Searching over a monotonic feasibility predicate (`true`/`false`) | `O(log(range) * f(n))` |
| **Family 5: 2D Structures** | Flattening or staircase pruning across rows/columns | `O(log(m * n))` or `O(m + n)` |
| **Family 6: Advanced Binary Search** | Peaks, bitonic slopes, continuous precision, and general monotonic functions | `O(log n)` or `O(log(range / eps))` |

---

## Families & Patterns

### Family 1: Basic Binary Search
- [ ] **Exact element search** — Standard mid-point comparison to locate a target value.
- [ ] **Search in ascending/descending arrays** — Flipping comparison direction based on array order.

### Family 2: Boundary Binary Search
- [ ] **Lower Bound** — First index where `arr[i] >= target`.
- [ ] **Upper Bound** — First index where `arr[i] > target`.
- [ ] **First occurrence** — Leftmost index of a matching `target`.
- [ ] **Last occurrence** — Rightmost index of a matching `target`.
- [ ] **Count occurrences** — Derived via `upper_bound - lower_bound` (or `last_occ - first_occ + 1`).

### Family 3: Binary Search on Modified Arrays
- [ ] **Search in rotated sorted array** — Identifying which half is sorted before discarding the other.
- [ ] **Find minimum in rotated array** — Locating the pivot/inflection point.
- [ ] **Search with duplicates** — Handling `arr[low] == arr[mid] == arr[high]` by shrinking boundaries safely.

### Family 4: Binary Search on Answers
- [ ] **Minimum feasible value** — First `x` (`FFFF...TTTT`) that satisfies a feasibility check (e.g., ship capacity, eating speed).
- [ ] **Maximum feasible value** — Last `x` (`TTTT...FFFF`) that satisfies a feasibility check (e.g., aggressive cows min distance).
- [ ] **Minimize maximum / maximize minimum** — Classic minimax / maximin optimization problems over an answer space.

### Family 5: Binary Search on 2D Structures
- [ ] **Search in a sorted matrix** — Treating a row-major sorted `m x n` matrix as a virtual 1D array of size `m * n`.
- [ ] **Matrix row/column search** — Row-wise and column-wise sorted matrices using staircase elimination from top-right or bottom-left.

### Family 6: Advanced Binary Search
- [ ] **Peak element** — Finding an element greater than or equal to its neighbors using slope direction.
- [ ] **Bitonic arrays** — Strictly increasing then strictly decreasing arrays (find peak, then binary search both halves).
- [ ] **Binary search over continuous values** — Floating-point search space using a fixed iteration count (e.g., 60–100 iterations) or epsilon `eps`.
- [ ] **Binary search on monotonic functions** — Applying binary search to any function `f(x)` whose evaluation behaves monotonically.
