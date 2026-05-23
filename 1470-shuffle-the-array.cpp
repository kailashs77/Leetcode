class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector <int> ans;
        int i=0;
        int k=n;
        while(n--){
            ans.push_back(nums[i]);
            ans.push_back(nums[i+k]);
            i++;
        }
        return ans;
    }
};
