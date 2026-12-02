LeetCode 26 vs LeetCode 27 – Two Pointer Technique

Topic: Arrays
Language: C++
Difficulty: Easy
Technique: Two Pointers

Introduction

LeetCode 26 (Remove Duplicates from Sorted Array) and LeetCode 27 (Remove Element) are two array problems that use the Two Pointer Technique.

Both problems involve modifying the original array in-place without using extra space.

Although their logic looks similar, they have different conditions and purposes.

1. LeetCode 26 – Remove Duplicates from Sorted Array

Problem Statement

Given a sorted array, remove duplicate elements in-place so that each unique element appears only once.

Return the number of unique elements.

Example

Input:

nums = [1,1,2,2,3]

Output:

3

Explanation:

After removing duplicates, the first three positions contain:

[1,2,3]

My Approach

I used two pointers:

i: Tracks the position of the last unique element.

j: Traverses the array to find the next unique element.

Logic

Initialize i = 0.

Start j from index 1 because the first element is already unique.

Compare nums[j] with nums[i].

If they are different, increment i.

Copy nums[j] to nums[i].

Return i + 1 because indexing starts from zero.

C++ Solution

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 0;

        for(int j = 1; j < nums.size(); j++) {
            if(nums[j] != nums[i]) {
                i++;
                nums[i] = nums[j];
            }
        }

        return i + 1;
    }
};

Complexity Analysis

Time Complexity: O(n) – We traverse the array once.

Space Complexity: O(1) – We modify the original array without using extra space.

2. LeetCode 27 – Remove Element

Problem Statement

Given an array nums and an integer val, remove all occurrences of val in-place.

Return the number of elements that are not equal to val.

Example

Input:

nums = [3,2,2,3]
val = 3

Output:

2

Explanation:

After removing all occurrences of 3, the first two positions contain:

[2,2]

My Approach

I used two pointers:

i: Tracks the position where the next valid element should be placed.

j: Traverses the entire array and checks whether an element is equal to val.

Logic

Initialize i = 0.

Start j from index 0.

Check whether nums[j] != val.

If true, copy nums[j] into nums[i].

Increment i.

Continue until the entire array is traversed.

Return i, which represents the number of valid elements.

C++ Solution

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

Complexity Analysis

Time Complexity: O(n) – We traverse the array once.

Space Complexity: O(1) – We use only a constant amount of extra space.

3. Similarities Between Problem 26 and 27

Both problems use the Two Pointer Technique.

Both modify the original array in-place.

Both use two pointers named i and j.

Pointer j traverses the array.

Pointer i tracks where the next valid element should be placed.

Both use a condition to decide whether an element should be retained.

Both return the number of valid elements.

Both have O(n) time complexity and O(1) auxiliary space complexity.

4. Differences Between Problem 26 and 27

Comparison

LeetCode 26

LeetCode 27

Problem

Remove duplicates

Remove a given value

Array

Must be sorted

Can be unsorted

Condition

nums[j] != nums[i]

nums[j] != val

Starting index of j

1

0

What is removed?

Duplicate elements

Elements equal to val

Return value

i + 1

i

5. Understanding the Main Difference Through Logic

Problem 26

We compare the current element with the last unique element.

if(nums[j] != nums[i])

If they are different, we have found a new unique element.

Problem 27

We compare the current element with the given value.

if(nums[j] != val)

If they are different, the element is valid and should be retained.

6. What I Learned

By solving these two problems, I understood:

How the Two Pointer Technique works.

How two pointers can have different responsibilities.

How to modify an array without creating another array.

Why pointer i moves only when a valid element is found.

Why Problem 26 starts j from 1 while Problem 27 starts j from 0.

Why Problem 26 returns i + 1 while Problem 27 returns i.

Final Takeaway

Both problems use the same fundamental idea: traversing an array with one pointer and placing valid elements using another pointer.

The main difference is what makes an element valid:

Problem 26: An element must be different from the previous unique element.

Problem 27: An element must be different from the given value.

Learning DSA one concept and one problem at a time! 🚀
