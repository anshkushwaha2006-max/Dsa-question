# Check if Array Is Sorted and Rotated

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Easy |
| **Language** | cpp |
| **Solved On** | December 13, 2026 |
| **Tags** | Array |
| **Link** | [View Problem](https://leetcode.com/problems/check-if-array-is-sorted-and-rotated/) |
| **Runtime** | 0 ms |
| **Memory** | 11.2 MB |

## Problem Description

<p>Given an array <code>nums</code>, return <code>true</code><em> if the array was originally sorted in non-decreasing order, then rotated <strong>some</strong> number of positions (including zero)</em>. Otherwise, return <code>false</code>.</p>

<p>There may be <strong>duplicates</strong> in the original array.</p>

<p><strong>Note:</strong> An array <code>A</code> rotated by <code>x</code> positions results in an array <code>B</code> of the same length such that <code>B[i] == A[(i+x) % A.length]</code> for every valid index <code>i</code>.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>

<pre><strong>Input:</strong> nums = [3,4,5,1,2]
<strong>Output:</strong> true
<strong>Explanation:</strong> [1,2,3,4,5] is the original sorted array.
You can rotate the array by x = 2 positions to begin on the element of value 3: [3,4,5,1,2].
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre><strong>Input:</strong> nums = [2,1,3,4]
<strong>Output:</strong> false
<strong>Explanation:</strong> There is no sorted array once rotated that can make nums.
</pre>

<p><strong class="example">Example 3:</strong></p>

<pre><strong>Input:</strong> nums = [1,2,3]
<strong>Output:</strong> true
<strong>Explanation:</strong> [1,2,3] is the original sorted array.
You can rotate the array by x = 0 positions (i.e. no rotation) to make nums.
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= nums.length &lt;= 100</code></li>
	<li><code>1 &lt;= nums[i] &lt;= 100</code></li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: Efficient & Easy to Understand C++ code || Beats 100%
**Author**: [@ShivamKhator](https://leetcode.com/ShivamKhator/)
**Upvotes**: 346 👍
**Link**: [View Original Post](https://leetcode.com/problems/check-if-array-is-sorted-and-rotated/solutions/5224249/)

---

# Intuition
<!-- Describe your first thoughts on how to solve this problem. -->
Find how many times, the array is breaking the ascending order.
If it is breaking just once or not even once then it is sorted so return true, otherwise false.

# Approach
<!-- Describe your approach to solving the problem. -->

1. The function takes a vector of integers `nums` as input.
2. It initializes a variable `count` to keep track of the number of occurrences where an element is greater than its next element.
3. The loop iterates through the vector from index 1 to `n-1`, comparing each element with its previous element. If an element is greater than its previous element, the `count` is incremented.
4. After the loop, it checks whether the last element (`nums[n-1]`) is greater than the first element (`nums[0]`). If so, it increments the `count`.
5. Finally, the function returns `true` if `count` is less than or equal to 1, indicating that the vector is either sorted in non-decreasing order or has only one inversion.

# Complexity
- Time complexity: 0(n)
<!-- Add your time complexity here, e.g. $$O(n)$$ -->0(n)

- Space complexity: 0(1)
<!-- Add your space complexity here, e.g. $$O(n)$$ -->0(1)

# Code
```class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        
        // Check if the array is non-decreasing
        for (int i = 1; i < n; i++)
            if (nums[i - 1] > nums[i])
                count++;
        
        // Check if the last element is greater than the first element
        if (nums[n - 1] > nums[0])
            count++;
        
        // If the count of violations is less than or equal to 1, return true
        return count <= 1;
    }
};
```
![Cat asking for an Upvote.jpeg](https://assets.leetcode.com/users/images/0b5db557-efaf-4349-b192-ed813b02e117_1716958630.4311438.jpeg)


</details>
