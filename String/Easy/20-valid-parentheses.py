# ═══════════════════════════════════════════════════════
# Problem: 20. Valid Parentheses
# Difficulty: Easy
# Topics: String, Stack, Bracket Sequences
# Runtime: 0 ms (Beats 100.0%)
# Memory: 19.4 MB (Beats 5.3%)
# Submitted: Jan 1, 2027
# Link: https://leetcode.com/problems/valid-parentheses/
# ═══════════════════════════════════════════════════════

class Solution:
    def isValid(self, s: str) -> bool:
        pair = {
            ')' : '(',
            ']' : '[',
            '}' : '{'
        }
        stack = []

        for ch in s:

            if ch in "([{":
                stack.append(ch)

            else:
                if not stack or stack[-1] != pair[ch]:
                    return False
                stack.pop()

        return not stack
        
