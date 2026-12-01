class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> char_cnt;
        int l = 0;
        int ans = 0;
        int max_freq = 0;

        for (int r = 0; r < s.size(); r++) {
            if (char_cnt.find(s[r]) == char_cnt.end()) {
                char_cnt[s[r]] = 0;
            }

            char_cnt[s[r]] += 1;
            max_freq = max(max_freq, char_cnt[s[r]]);

            if ((r - l + 1 - max_freq) > k) {
                char_cnt[s[l]] -= 1;
                l += 1;
            }

            ans = max(ans, r - l + 1);
        }

        return ans;
    }
};
