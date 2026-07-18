class Solution {
public:
    int findGCD(vector<int>& nums) {
        int maxIdx = 0;
        int minIdx = 0;

        
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] > nums[maxIdx]) {
                maxIdx = i;
            }
            if (nums[i] < nums[minIdx]) { 
                minIdx = i;
            }
        }

        
        int a = nums[maxIdx];
        int b = nums[minIdx];

        
        while (b != 0) {
            int temp = b;
            b = a % b;
            a = temp;
        }

        return a;
    }
};
