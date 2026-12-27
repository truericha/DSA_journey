// ═══════════════════════════════════════════════════════
// Problem: 747. Min Cost Climbing Stairs
// Difficulty: Easy
// Topics: Array, Dynamic Programming
// Runtime: 0 ms (Beats 100.0%)
// Memory: 17.8 MB (Beats 17.3%)
// Submitted: Dec 27, 2026
// Link: https://leetcode.com/problems/min-cost-climbing-stairs/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n, -1);
        dp[n-1]=0;
        dp[n-2]= min(cost[n-1], cost[n-2]);
        
        int ans = minCost(cost, n, 0, dp);
        
        return ans;        
    }

    int minCost(vector<int>& cost, int& n, int l, vector<int>& dp){
        if(dp[l] != -1) return dp[l];

        dp[l] = min( (cost[l]+minCost(cost, n, l+1, dp)) , (cost[l+1]+minCost(cost, n, l+2, dp)) );
        return dp[l];
    }
};
