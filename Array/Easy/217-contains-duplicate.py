# ═══════════════════════════════════════════════════════
# Problem: 217. Contains Duplicate
# Difficulty: Easy
# Topics: Array, Hash Table, Sorting
# Runtime: 14 ms (Beats 76.2%)
# Memory: 33.1 MB (Beats 33.4%)
# Submitted: Dec 31, 2026
# Link: https://leetcode.com/problems/contains-duplicate/
# ═══════════════════════════════════════════════════════

class Solution:
    def containsDuplicate(self, nums: list[int]) -> bool:
        return len(set(nums)) != len(nums)
        
