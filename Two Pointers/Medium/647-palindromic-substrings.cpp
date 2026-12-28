// ═══════════════════════════════════════════════════════
// Problem: 647. Palindromic Substrings
// Difficulty: Medium
// Topics: Two Pointers, String, Dynamic Programming
// Runtime: 2 ms (Beats 94.5%)
// Memory: 8.6 MB (Beats 65.4%)
// Submitted: Dec 28, 2026
// Link: https://leetcode.com/problems/palindromic-substrings/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int countSubstrings(string s) {
        int count = 0;

        for(int i = 0; i < s.length(); i++){
            int l, r;
            l=r=i;      // odd length
            while(l >= 0 && r < s.length() && s[l] == s[r]){
                count++;
                l--; r++;
            }
            l=i; r=i+1;  // even length
            while(l >= 0 && r < s.length() && s[l] == s[r]){
                count++;
                l--; r++;
            }
        }
        return count;
        
    }
};
