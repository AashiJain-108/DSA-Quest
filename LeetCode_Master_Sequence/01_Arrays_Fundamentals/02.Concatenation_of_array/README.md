# Concatenation_of_array

## LeetCode Link

https://leetcode.com/problems/concatenation-of-array/description/

## Explaination

**Input:** 
- nums = [1,2,1]

**Output:**
- ans = [1,2,1,1,2,1]

## Observation

The array ans is formed as follows:

- ans = [nums[0],nums[1],nums[2],nums[0],nums[1],nums[2]]
- ans = [1,2,1,1,2,1]

## Implementation Steps:

- Requirement : one loop perform two assignments
- created an ans array
- run loop till nums array
- do these 2 operation 
- Done ✅

## Complexity Analysis

- Time complexity: (O(n)) — one loop traverses the input.
- Auxiliary space complexity: (O(n)) — the new vector stores 2n elements.
