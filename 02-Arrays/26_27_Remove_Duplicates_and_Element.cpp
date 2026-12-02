# LeetCode 26 & 27 – Array Problems (C++)

Both problems helped me understand how to modify arrays in-place using the Two Pointer technique. However, the conditions and logic used in each problem are different.

---

## Problem 26: Remove Duplicates from Sorted Array

**Approach:**

I used two pointers, `i` and `j`, to identify and store unique elements.

- `i` keeps track of the position of the last unique element.
- `j` traverses the array to find new unique elements.
- Since the array is sorted, I compare the current element with the previous unique element.
- If they are different, I move `i` forward and place the new unique element at that position.
- Finally, I return `i + 1` because indexing starts from zero.

**Key Learning:** Since the array is sorted, duplicate elements are adjacent. This makes it possible to identify unique elements by comparing neighboring values.

**Time Complexity:** O(n)  
**Space Complexity:** O(1)

---

## Problem 27: Remove Element

**Approach:**

I used two pointers, `i` and `j`, but with a different condition.

- `j` traverses the complete array and checks each element.
- `i` keeps track of the position where the next valid element should be placed.
- If `nums[j] != val`, I copy the current element to `nums[i]` and increment `i`.
- If the element equals the given value, I skip it.
- Finally, I return `i`, which represents the number of elements that are not equal to `val`.

**Example:**

Input: `nums = [0,1,2,2,3,0,4,2]`, `val = 2`

Output: First 5 elements = `[0,1,3,0,4]`

**Key Learning:** I understood how to remove specific elements without creating another array. I also learned the importance of starting the traversal pointer from index 0 to avoid skipping the first element.

**Time Complexity:** O(n)  
**Space Complexity:** O(1)

---

## Overall Learning

Through these two problems, I practised:

- Two Pointer technique
- Array traversal
- In-place array modification
- Understanding read and write pointers
- Managing array indices and return values

