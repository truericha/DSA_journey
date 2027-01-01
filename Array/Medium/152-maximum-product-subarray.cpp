// ═══════════════════════════════════════════════════════
// Problem: 152. Maximum Product Subarray
// Difficulty: Medium
// Topics: Array, Dynamic Programming
// Runtime: 0 ms (Beats 100.0%)
// Memory: 17.9 MB (Beats 26.0%)
// Submitted: Jan 1, 2027
// Link: https://leetcode.com/problems/maximum-product-subarray/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int curMax = 1;
        int curMin = 1;
        int res = INT_MIN;

        for(int n : nums){
            int temp = curMax;

            curMax = max( n, max( curMax*n, curMin*n ) );
            curMin = min( n, min( temp*n, curMin*n ) );
            res = max( res, curMax);
        }
        return res;
    }
};
