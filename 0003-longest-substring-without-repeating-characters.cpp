class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> last(256, -1);
        int left = 0;
        int maxLen = 0;

        for (int right = 0; right < s.length(); right++) {
            left = max(left, last[(unsigned char)s[right]] + 1);

            last[(unsigned char)s[right]] = right;

            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};
