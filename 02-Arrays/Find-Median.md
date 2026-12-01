# Find Median of an Array

**Topic:** Arrays  
**Language:** C++  
**Difficulty:** Easy

## Problem Statement

Given an array of integers, calculate its median.

## Approach

1. Calculate the size of the array using `arr.size()`.
2. Sort the array using `sort(arr.begin(), arr.end())`.
3. Check whether the array size is even or odd using `n % 2`.
4. If the size is even, calculate the average of the two middle elements.
5. If the size is odd, return the middle element.

## C++ Solution

```cpp
class Solution {
public:
    double findMedian(vector<int> &arr) {
        int n = arr.size();

        sort(arr.begin(), arr.end());

        if(n % 2 == 0) {
            double median = (arr[(n-1)/2] + arr[n/2]) / 2.0;
            return median;
        }
        else {
            double median = arr[n/2];
            return median;
        }
    }
};
```

## Complexity Analysis

- Time Complexity: O(n log n), because of sorting.
- Auxiliary Space Complexity: O(log n) typically for the sorting stack.

## What I Learned

- How to use the built-in `sort()` function.
- How array indexing works in C++.
- How to calculate the median for even and odd arrays.
- Why `2.0` is used instead of `2` to preserve decimal values.

## Mistakes I Corrected

- Initially confused median with average.
- Made mistakes while calculating middle indexes.
- Learned that array indexing starts from zero.
- Understood why even and odd arrays need different calculations.
