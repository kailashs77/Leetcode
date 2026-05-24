#include <vector>
#include <algorithm>

class Solution {
public:
    int findMaxConsecutiveOnes(std::vector<int>& nums) {
        int max_streak = 0;
        int current_streak = 0;

        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] == 1) {
                current_streak++;
            } else {
                // We hit a 0, so record the maximum streak found so far
                max_streak = std::max(max_streak, current_streak);
                current_streak = 0; // Reset for the next potential streak
            }
        }

        // CRITICAL: Check one last time after the loop ends.
        // This handles cases where the array ends with a 1 (e.g., Example 1).
        max_streak = std::max(max_streak, current_streak);

        return max_streak;
    }
};
