// ═══════════════════════════════════════════════════════
// Problem: 213. House Robber II
// Difficulty: Medium
// Topics: Array, Dynamic Programming
// Runtime: 0 ms (Beats 100.0%)
// Memory: 10.2 MB (Beats 73.3%)
// Submitted: Dec 27, 2026
// Link: https://leetcode.com/problems/house-robber-ii/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int robLinear(vector<int>& nums, int start, int end) {
        if(start > end) return 0;
        if(start == end) return nums[start];

        int a = nums[start];
        int b = max(nums[start], nums[start + 1]);

        for(int i = start + 2; i <= end; i++) {
            int res = max(nums[i] + a, b);
            a = b;
            b = res;
        }

        return b;
    }

    int rob(vector<int>& nums) {
        int n = nums.size();

        return max(
            nums[0] + robLinear(nums, 2, n - 2),
            robLinear(nums, 1, n - 1)
        );
    }
};
