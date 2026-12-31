# ═══════════════════════════════════════════════════════
# Problem: 1. Two Sum
# Difficulty: Easy
# Topics: Array, Hash Table
# Runtime: 1 ms (Beats 68.7%)
# Memory: 20.7 MB (Beats 7.6%)
# Submitted: Dec 31, 2026
# Link: https://leetcode.com/problems/two-sum/
# ═══════════════════════════════════════════════════════

class Solution:
    def twoSum(self, nums: list[int], target: int) -> list[int]:

        index = {}
        for i in range(len(nums)):
            index[nums[i]] = i

        for i in range(len(nums)):
            diff = target-nums[i]
            if diff in index and index[diff] != i:
                return [i, index[diff]]

        return []
        
