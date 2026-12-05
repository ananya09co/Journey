
# LeetCode 189 – Rotate Array

**Topic:** Arrays  
**Language:** C++  
**Difficulty:** Medium

## Problem Statement

Given an integer array `nums`, rotate the array to the right by `k` steps, where `k` is non-negative.

### Example

**Input:**
```cpp
nums = [1,2,3,4,5,6,7], k = 3
```

**Output:**
```cpp
[5,6,7,1,2,3,4]
```

**Explanation:**

Rotating the array to the right by 3 positions moves the last three elements to the beginning.

## Approach: Reversal Algorithm

Instead of shifting elements one by one, we can use the reversal technique.

### Steps

1. Find the size of the array using `nums.size()`.
2. Handle the case where the array is empty or has one element.
3. Use `k = k % n` to handle rotations greater than the array size.
4. Reverse the entire array.
5. Reverse the first `k` elements.
6. Reverse the remaining `n-k` elements.

### C++ Code

```cpp
class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();

        if(n <= 1) return;

        k = k % n;

        if(k == 0) return;

        reverse(nums.begin(), nums.end());

        reverse(nums.begin(), nums.begin() + k);

        reverse(nums.begin() + k, nums.end());
    }
};
```

## Dry Run

**Input:**
```cpp
nums = [1,2,3,4,5,6,7]
k = 3
```

**Step 1: Reverse the entire array**

```cpp
[7,6,5,4,3,2,1]
```

**Step 2: Reverse the first k elements**

```cpp
[5,6,7,4,3,2,1]
```

**Step 3: Reverse the remaining elements**

```cpp
[5,6,7,1,2,3,4]
```

**Final Output:**
```cpp
[5,6,7,1,2,3,4]
```

## Important Concept

`k = k % n`

This handles cases where the number of rotations is greater than the array size.

For example:

If `n = 7` and `k = 10`:

`10 % 7 = 3`

So rotating 10 times is equivalent to rotating 3 times.

## Complexity Analysis

- **Time Complexity:** O(n) – The array is reversed three times, and each reversal takes linear time.
- **Space Complexity:** O(1) – The algorithm modifies the original array without using an additional array.

## Key Learning

- Understanding array reversal.
- Using modulo (`%`) to handle extra rotations.
- Using `reverse()` from the C++ STL.
- Understanding in-place array manipulation.
- Learning how to solve array rotation efficiently without an extra array.
