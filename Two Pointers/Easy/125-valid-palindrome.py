# ═══════════════════════════════════════════════════════
# Problem: 125. Valid Palindrome
# Difficulty: Easy
# Topics: Two Pointers, String
# Runtime: 9 ms (Beats 50.2%)
# Memory: 19.6 MB (Beats 46.4%)
# Submitted: Dec 31, 2026
# Link: https://leetcode.com/problems/valid-palindrome/
# ═══════════════════════════════════════════════════════

class Solution:
    def isPalindrome(self, s: str) -> bool:
        str = ""

        for ch in s:
            if ch.isalnum():
                str += ch.lower()

        return str == str[::-1]

        
