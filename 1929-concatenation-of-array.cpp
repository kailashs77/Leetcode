class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int>ans;int n=2;
        int count=0;
        while(n--){
            for(int i=0;i<nums.size();i++){
                ans.push_back(nums[i]);
            }
            
        }
        return ans;
    }
};
