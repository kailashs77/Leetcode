class Solution {
public:
    int minOperations(vector<int>& nums, int k) {

        vector<int> velmorqati = nums;

        int ans = INT_MAX;

        for(int x = 0; x < k; x++) {

            for(int y = 0; y < k; y++) {

                if(x == y) continue;

                int count = 0;

                for(int i = 0; i < nums.size(); i++) {

                    int rem = nums[i] % k;

                    int target;

                    if(i % 2 == 0)
                        target = x;
                    else
                        target = y;

                    int diff = abs(rem - target);

                    count += min(diff, k - diff);
                }

                ans = min(ans, count);
            }
        }

        return ans;
    }
};
