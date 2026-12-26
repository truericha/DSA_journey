// ═══════════════════════════════════════════════════════
// Problem: 70. Climbing Stairs
// Difficulty: Easy
// Topics: Math, Dynamic Programming, Memoization
// Runtime: 0 ms (Beats 100.0%)
// Memory: 7.9 MB (Beats 53.4%)
// Submitted: Dec 26, 2026
// Link: https://leetcode.com/problems/climbing-stairs/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int climbStairs(int n) {

        if(n <= 2) return n;

        int num1 = 1;
        int num2 = 2; 
        int res;

        for(int i = 3; i <= n; i++){
            res = num1+num2;
            num1 = num2;
            num2 = res;
        }

        return res;
        //int total = next(n); 
        //return total;
    }

    
};
