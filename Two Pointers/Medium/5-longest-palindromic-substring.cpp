// ═══════════════════════════════════════════════════════
// Problem: 5. Longest Palindromic Substring
// Difficulty: Medium
// Topics: Two Pointers, String, Dynamic Programming, Manacher
// Runtime: 9 ms (Beats 56.0%)
// Memory: 9.3 MB (Beats 54.0%)
// Submitted: Dec 28, 2026
// Link: https://leetcode.com/problems/longest-palindromic-substring/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    string longestPalindrome(string s) {
        int start = -1;
        int len = 0;

        for(int i = 0; i < s.length(); i++){
            int l, r;
            l=r=i;
            while(l >= 0 && r < s.length() && s[l] == s[r]){
                if(len < r-l+1){
                    len = r-l+1;
                    start = l;
                }
                l--; r++;
            }
            l=i; r=i+1;
            while(l >= 0 && r < s.length() && s[l] == s[r]){
                if(len < r-l+1){
                    len = r-l+1;
                    start = l;
                }
                l--; r++;
            }
        }
        return s.substr(start, len);
    }
};
