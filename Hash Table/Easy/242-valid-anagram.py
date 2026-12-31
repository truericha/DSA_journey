# ═══════════════════════════════════════════════════════
# Problem: 242. Valid Anagram
# Difficulty: Easy
# Topics: Hash Table, String, Sorting
# Runtime: 11 ms (Beats 74.8%)
# Memory: 19.6 MB (Beats 24.3%)
# Submitted: Dec 31, 2026
# Link: https://leetcode.com/problems/valid-anagram/
# ═══════════════════════════════════════════════════════

class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        if len(s) != len(t):
            return False

        freq = {}
        for i in range(len(s)):
            freq[s[i]] = freq.get(s[i], 0) + 1
            freq[t[i]] = freq.get(t[i], 0) - 1

        for val in freq.values():
            if val != 0:
                return False

        return True

        
