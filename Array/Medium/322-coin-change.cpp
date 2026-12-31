// ═══════════════════════════════════════════════════════
// Problem: 322. Coin Change
// Difficulty: Medium
// Topics: Array, Dynamic Programming, Breadth-First Search, Knapsack Problem, Complete Knapsack
// Runtime: 20 ms (Beats 76.1%)
// Memory: 17.8 MB (Beats 83.7%)
// Submitted: Dec 31, 2026
// Link: https://leetcode.com/problems/coin-change/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1, amount+1);
        dp[0]= 0;

        for(int i = 1; i <= amount; i++){
            for(int a : coins){
                if(i-a >= 0){
                    dp[i] = min(dp[i], 1+dp[i-a]);
                }
            }
        }
        
        return ( dp[amount] == amount+1 ? -1 : dp[amount] );        
    }
};
