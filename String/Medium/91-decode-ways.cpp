// ═══════════════════════════════════════════════════════
// Problem: 91. Decode Ways
// Difficulty: Medium
// Topics: String, Dynamic Programming
// Runtime: 0 ms (Beats 100.0%)
// Memory: 8.2 MB (Beats 92.0%)
// Submitted: Dec 30, 2026
// Link: https://leetcode.com/problems/decode-ways/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int numDecodings(string s) {
        int res = 0;
        int dp1 = 1;
        int dp2 = 0;
        for(int i = s.length()-1; i>=0; i--){

            if(s[i] == '0'){
                res = 0;
            }else{
                res = dp1;
                if(i+1 < s.length() && ( s[i] == '1' || s[i] == '2' && s[i+1] <= '6' )){
                    res += dp2;
                }
            }
            dp2 = dp1;
            dp1 = res;
            res = 0;
        }
        return dp1;
    }

};
