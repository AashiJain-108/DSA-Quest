# Leetcode Problem Link

https://leetcode.com/problems/two-sum/description/

# Explanation
- **vector<int>:** A dynamic array that stores integers.
- **&:** We pass the vector by reference, avoiding the creation of a copy.
- **nums:** The name through which we access the vector.

# Implementation
I run nested loop 

suppose nums = [3,2,4], target = 6 //this is example I found on leetcode

so I picked i = 0 ie 3 and then run j for elements after the currently selected element.

if I got sum of i and j ie 3 + 2 if equal to target no move j next 3 + 4 if equal to target no 

then move i next 2 then 2+ 4 == target yes leave the loop answer found

# Complexity Analysis
- Time complexity : 0(n^2)
- Space complexity : 0(1)

