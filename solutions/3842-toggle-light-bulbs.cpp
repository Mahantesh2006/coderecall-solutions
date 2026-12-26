// ////////////////////////////////////////////////////////////
// LeetCode #3842: Toggle Light Bulbs
// Difficulty : EASY
// Pattern    : Array
// Time       : $O(N)$ — one pass through the array of length N; each element processed once
// Space      : $O(1)$ — only a constant number of pointer variables allocated
// URL        : https://leetcode.com/problems/toggle-light-bulbs/
// Synced via : CodeRecall (https://code-recall-one.vercel.app)
// ////////////////////////////////////////////////////////////

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool on[101] = {};

        for (int bulb : bulbs) {
            on[bulb] = !on[bulb];
        }

        vector<int> ans;
        for (int i = 1; i <= 100; i++) {
            if (on[i]) ans.push_back(i);
        }

        return ans;
    }
};