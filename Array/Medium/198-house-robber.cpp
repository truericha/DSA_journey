// ═══════════════════════════════════════════════════════
// Problem: 198. House Robber
// Difficulty: Medium
// Topics: Array, Dynamic Programming
// Runtime: 0 ms (Beats 100.0%)
// Memory: 10 MB (Beats 74.3%)
// Submitted: Dec 27, 2026
// Link: https://leetcode.com/problems/house-robber/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        if(n == 2) return max(nums[1], nums[0]);
        
        int n1= nums[0]; //n-2th
        int n2= max(nums[1], nums[0]); //n-1th
        int res;

        for(int i = 2; i < n; i++){
            res = max(nums[i]+n1, n2); // max( nth + n-2th, 0 + n-1th)
            n1=n2;
            n2=res;
        }
        return res;
    } 
};
