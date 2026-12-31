# ═══════════════════════════════════════════════════════
# Problem: 217. Contains Duplicate
# Difficulty: Easy
# Topics: Array, Hash Table, Sorting
# Runtime: 20 ms (Beats 31.1%)
# Memory: 39 MB (Beats 8.5%)
# Submitted: Dec 31, 2026
# Link: https://leetcode.com/problems/contains-duplicate/
# ═══════════════════════════════════════════════════════

class Solution:
    def containsDuplicate(self, nums: list[int]) -> bool:
        freq = {}

        for num in nums:
            if num in freq:
                return True
            else:
                freq[num] = 1

        return False
        
