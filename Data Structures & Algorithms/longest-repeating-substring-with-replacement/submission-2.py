class Solution:
    def characterReplacement(self, s: str, k: int) -> int:
        char_cnt = dict()
        l = 0
        ans = 0
        max_freq = 0

        for r in range(len(s)):
            if s[r] not in char_cnt:
                char_cnt[s[r]] = 0

            char_cnt[s[r]] += 1

            # record the appearing time of the most appearing character
            max_freq = max(max_freq, char_cnt[s[r]])

            # reduce the window if replacement isn't enough, remove the count of the leftest cha
            if (r - l + 1 - max_freq) > k:
                char_cnt[s[l]] -= 1
                l += 1

            ans = max(ans, r - l + 1)

        return ans