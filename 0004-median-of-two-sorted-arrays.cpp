class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        // Ensure nums1 is the smaller array to minimize binary search range
        if (nums1.size() > nums2.size()) {
            return findMedianSortedArrays(nums2, nums1);
        }

        int m = nums1.size();
        int n = nums2.size();
        int left = 0, right = m;

        while (left <= right) {
            int partitionX = (left + right) / 2;
            int partitionY = (m + n + 1) / 2 - partitionX;

            // Handle edge cases where partition is at the start or end
            int maxLeftX = (partitionX == 0) ? INT_MIN : nums1[partitionX - 1];
            int minRightX = (partitionX == m) ? INT_MAX : nums1[partitionX];

            int maxLeftY = (partitionY == 0) ? INT_MIN : nums2[partitionY - 1];
            int minRightY = (partitionY == n) ? INT_MAX : nums2[partitionY];

            // Check if correct partition is found
            if (maxLeftX <= minRightY && maxLeftY <= minRightX) {
                // Even total length
                if ((m + n) % 2 == 0) {
                    return (max(maxLeftX, maxLeftY) + min(minRightX, minRightY)) / 2.0;
                }
                // Odd total length
                else {
                    return max(maxLeftX, maxLeftY);
                }
            }
            // Move partition to the left
            else if (maxLeftX > minRightY) {
                right = partitionX - 1;
            }
            // Move partition to the right
            else {
                left = partitionX + 1;
            }
        }

        return 0.0; // Should never reach here if input is valid
    }
};
