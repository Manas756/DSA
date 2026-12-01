<h2><a href="https://leetcode.com/problems/generate-parentheses">Generate Parentheses</a></h2> <img src='https://img.shields.io/badge/Difficulty-Medium-orange' alt='Difficulty: Medium' /><hr><p>Given <code>n</code> pairs of parentheses, write a function to <em>generate all combinations of well-formed parentheses</em>.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>
<pre><strong>Input:</strong> n = 3
<strong>Output:</strong> ["((()))","(()())","(())()","()(())","()()()"]
</pre><p><strong class="example">Example 2:</strong></p>
<pre><strong>Input:</strong> n = 1
<strong>Output:</strong> ["()"]
</pre>
<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= n &lt;= 8</code></li>
</ul>

## Solution notes

The search appends `(` while fewer than `n` pairs have been opened. It appends `)` only when a previously opened pair can be closed. These rules ensure that every prefix has at least as many opening as closing parentheses. A prefix of length `2n` is therefore a complete valid result.

There are `C_n` results, where `C_n` is the nth Catalan number. The time is `O(n C_n)`, including the cost of copying strings. Prefixes are passed by value, so the call chain can retain `O(n²)` characters outside the result.
