# 4135. Minimum Steps to Target Cell

**Difficulty:** Medium  
[View on LeetCode](https://leetcode.com/problems/minimum-steps-to-target-cell/)

---

You are given a 2D integer array `grid` of size `m &times; n` and an integer array `target` of length 2, where `target = [tr, tc]` represents the target cell.

Each cell `(r, c)` has four directions: **Up**, **Down**, **Left**, and **Right**. An **open direction** indicates a side of the cell through which movement is allowed, while a closed direction prevents movement. These directions are defined by a 4-bit integer mask `grid[r][c]`, where a set bit indicates that the direction is open:

<table border="1px solid black">
	<thead>
		<tr>
			<th>Bit Position</th>
			<th>Value</th>
			<th>Direction</th>
		</tr>
	</thead>
	<tbody>
		<tr>
			<td>0</td>
			<td>1</td>
			<td>Up</td>
		</tr>
		<tr>
			<td>1</td>
			<td>2</td>
			<td>Right</td>
		</tr>
		<tr>
			<td>2</td>
			<td>4</td>
			<td>Down</td>
		</tr>
		<tr>
			<td>3</td>
			<td>8</td>
			<td>Left</td>
		</tr>
	</tbody>
</table>

You can move from a cell to an adjacent cell through an open direction. For any two adjacent cells, their shared side is either open in both cells or closed in both cells.

You can enter the grid only through a boundary cell that has an open direction pointing outside the grid. Entering the grid or moving between adjacent cells costs 1 step.

Return the **minimum** number of steps required to reach cell `target`, or -1 if it cannot be reached.

**Example 1:**

![image](https://assets.leetcode.com/uploads/2026/12/03/4803_1_fix3.png)​​​​​​​

**Input:** grid = [[3,12,0],[0,3,8]], target = [1,2]

**Output:** 4

**Explanation:**

The open directions for relevant cells along the path are:

- `grid[0][0] = 3 (0011)` &rarr; Up, Right. Because row 0 is the top boundary, the Up direction points outside the grid, allowing an entrance here.
- `grid[0][1] = 12 (1100)` &rarr; Down, Left.
- `grid[1][1] = 3 (0011)` &rarr; Up, Right.
- `grid[1][2] = 8 (1000)` &rarr; Left.

The optimal path to reach `target = [1, 2]` is:

1. Enter cell `(0, 0)` from outside through its Up opening (1 step).
2. Move Right to cell `(0, 1)` (1 step).
3. Move Down to cell `(1, 1)` (1 step).
4. Move Right to cell `(1, 2)` (1 step).

Thus, the answer is 4.

**Example 2:**

![image](https://assets.leetcode.com/uploads/2026/12/03/4803_2_fix.png)​​​​​​​

**Input:** grid = [[6,12],[3,9]], target = [1,1]

**Output:** -1

**Explanation:**

The open directions for each cell are:

- `grid[0][0] = 6 (0110)` &rarr; Right, Down.
- `grid[0][1] = 12 (1100)` &rarr; Down, Left.
- `grid[1][0] = 3 (0011)` &rarr; Up, Right.
- `grid[1][1] = 9 (1001)` &rarr; Up, Left.

All open directions connect adjacent cells, and none point outside the grid. With no valid entrance, the target cell cannot be reached.

**Example 3:**

**Input:** grid = [[1]], target = [0,0]

**Output:** 1

**Explanation:**

Cell `(0, 0)` has value 1 (Up direction). Because row 0 is the top boundary, this direction points outside the grid. Entering directly into this cell reaches the target in 1 step.

**Constraints:**

- `1 <= m == grid.length, n == grid[i].length <= 1000`
- `1 <= m * n <= 10^5`
- `0 <= grid[r][c] <= 15`
- `target = [tr, tc]`
- `0 <= tr < m`
- `0 <= tc < n`
- For any two adjacent cells, their shared side is either open in both cells or closed in both cells.
