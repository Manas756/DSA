<h2><a href="https://leetcode.com/problems/contains-duplicate">Contains Duplicate</a></h2> <img src='https://img.shields.io/badge/Difficulty-Easy-brightgreen' alt='Difficulty: Easy' /><hr><p>Given an integer array <code>nums</code>, return <code>true</code> if any value appears <strong>at least twice</strong> in the array, and return <code>false</code> if every element is distinct.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">nums = [1,2,3,1]</span></p>

<p><strong>Output:</strong> <span class="example-io">true</span></p>

<p><strong>Explanation:</strong></p>

<p>The element 1 occurs at the indices 0 and 3.</p>
</div>

<p><strong class="example">Example 2:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">nums = [1,2,3,4]</span></p>

<p><strong>Output:</strong> <span class="example-io">false</span></p>

<p><strong>Explanation:</strong></p>

<p>All elements are distinct.</p>
</div>

<p><strong class="example">Example 3:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">nums = [1,1,1,3,3,4,3,2,4,2]</span></p>

<p><strong>Output:</strong> <span class="example-io">true</span></p>
</div>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= nums.length &lt;= 10<sup>5</sup></code></li>
	<li><code>-10<sup>9</sup> &lt;= nums[i] &lt;= 10<sup>9</sup></code></li>
</ul>

## Solution notes

The first pass counts every value in a hash map. The second pass returns `true` if any count exceeds one. For `[4, 1, 4]`, the first pass records a count of two for `4`. For `[4, 1, -1]`, all counts are one and the method returns `false`.

The expected running time is `O(n)` because hash-table updates take expected constant time. Auxiliary space is `O(u)`, where `u` is the number of distinct values.

### Why the frequency check works

After the first pass, each entry stores the number of times its key occurs in the entire array. A count greater than one proves that two different indices hold that value. The map's iteration order has no effect because the method only needs to find any count above one.

The current implementation finishes counting before it checks for duplicates, so it scans the full input even when the first two values match. A one-pass variant could track seen values in a hash set and return as soon as insertion reports an existing value. Both approaches use `O(u)` space in the worst case.
