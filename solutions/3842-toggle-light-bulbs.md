# LeetCode #3842: Toggle Light Bulbs

- **Difficulty**: EASY
- **Pattern**: Array
- **Time Complexity**: $O(N)$ — one pass through the array of length N; each element processed once
- **Space Complexity**: $O(1)$ — only a constant number of pointer variables allocated
- **LeetCode URL**: https://leetcode.com/problems/toggle-light-bulbs/

## Intuition
The key insight is that bulb numbers are limited to 1‑100, so we can represent their states with a fixed-size boolean array and toggle each entry in O(1) time, avoiding any heavy data structures.

## Strategy
- Initialize boolean array on[101] to false
- Iterate each bulb in bulbs and toggle on[bulb] using the ! operator
- Loop i from 1 to 100 and push i into ans when on[i] is true
- Return ans

## Optimal Solution
The submitted code creates a constant‑size boolean array on[101] initialized to false, flips on[bulb] for each input value, then scans indices 1‑100 and pushes those with true state into ans, which is returned sorted automatically.

## Complexity Analysis
- **Time**: `$O(N)$ — one pass through the array of length N; each element processed once`
- **Space**: `$O(1)$ — only a constant number of pointer variables allocated`

---
*Synced automatically via [CodeRecall](https://code-recall-one.vercel.app)*
