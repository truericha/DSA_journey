// ═══════════════════════════════════════════════════════
// Problem: 5. Longest Palindromic Substring
// Difficulty: Medium
// Topics: Two Pointers, String, Dynamic Programming, Manacher
// Runtime: 24 ms (Beats 32.8%)
// Memory: 22 MB (Beats 24.1%)
// Submitted: Dec 28, 2026
// Link: https://leetcode.com/problems/longest-palindromic-substring/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    string longestPalindrome(string s) {
        string res = "";
        int reslen = 0;

        for(int i = 0; i < s.length(); i++){
            int l, r;
            l=r=i;
            while(l >= 0 && r < s.length() && s[l] == s[r]){
                if(reslen < r-l+1){
                    reslen = r-l+1;
                    res = s.substr(l, reslen);
                }
                l--; r++;
            }
            l=i; r=i+1;
            while(l >= 0 && r < s.length() && s[l] == s[r]){
                if(reslen < r-l+1){
                    reslen = r-l+1;
                    res = s.substr(l, reslen);
                }
                l--; r++;
            }
        }
        return res;
    }
};
