class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        std::unordered_set<char> seen;
        int left = 0;
        int max_len = 0;

        for (int right = 0; right < static_cast<int>(s.size()); ++right) {
            while (seen.count(s[right])) {
                seen.erase(s[left]);
                ++left;
            }
            seen.insert(s[right]);
            max_len = std::max(max_len, right - left + 1);
        }

        return max_len;
        }
};
