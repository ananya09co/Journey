# LeetCode 26 – Remove Duplicates from Sorted Array

**Topic:** Arrays, Two Pointers  
**Language:** C++  
**Difficulty:** Easy

## Problem Statement

Given a sorted array, remove the duplicates in-place so that each unique element appears only once. Return the number of unique elements.

## Approach

1. Calculate the size of the array using `nums.size()`.
2. Initialize two pointers: `i = 0` and `j = 1`.
3. Use `j` to traverse the array and check each element.
4. Compare `nums[j]` with `nums[i]`.
5. If both elements are different, increment `i` and place `nums[j]` at `nums[i]`.
6. If both elements are equal, skip the duplicate.
7. Return `i + 1` because `i` represents the index of the last unique element.

## C++ Solution

```cpp
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int i = 0;

        for(int j = 1; j < n; j++) {
            if(nums[j] != nums[i]) {
                i++;
                nums[i] = nums[j];
            }
        }

        return i + 1;
    }
};
```

## Complexity Analysis

- Time Complexity: O(n), because we traverse the array once.
- Auxiliary Space Complexity: O(1), because no extra array is used.

## What I Learned

- How to use the Two Pointer technique.
- How to remove duplicates without creating another array.
- How sorted arrays make duplicate detection easier.
- Why we return `i + 1` instead of `i`.

## Mistakes I Corrected

- Initially confused the roles of the two pointers.
- Understood why `j` starts from index 1.
- Learned how to compare the current element with the last unique element.
- Understood why the final count is `i + 1`.

---

# LeetCode 27 – Remove Element

**Topic:** Arrays, Two Pointers  
**Language:** C++  
**Difficulty:** Easy

## Problem Statement

Given an array of integers and an integer `val`, remove all occurrences of `val` in-place. Return the number of elements that are not equal to `val`.

## Approach

1. Calculate the size of the array using `nums.size()`.
2. Initialize a pointer `i = 0` to track the position where the next valid element should be placed.
3. Use another pointer `j = 0` to traverse the entire array.
4. Check whether `nums[j]` is not equal to `val`.
5. If the condition is true, copy `nums[j]` to `nums[i]`.
6. Increment `i` after placing a valid element.
7. If the element equals `val`, skip it without incrementing `i`.
8. Return `i`, which represents the number of elements remaining.

## C++ Solution

```cpp
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int i = 0;

        for(int j = 0; j < n; j++) {
            if(nums[j] != val) {
                nums[i] = nums[j];
                i++;
            }
        }

        return i;
    }
};
```

## Complexity Analysis

- Time Complexity: O(n), because we traverse the array once.
- Auxiliary Space Complexity: O(1), because we modify the original array without using extra space.

## What I Learned

- How to use two pointers with different responsibilities.
- How to use one pointer for traversing and another for placing valid elements.
- How to remove a specific value from an array in-place.
- Why we return `i` instead of `i + 1`.

## Mistakes I Corrected

- Initially started the traversal pointer `j` from index 1 instead of index 0.
- Understood that starting from index 1 skips the first element.
- Learned why `i` and `j` both start at 0 in this problem.
- Understood the difference between returning `i` and `i + 1`.

