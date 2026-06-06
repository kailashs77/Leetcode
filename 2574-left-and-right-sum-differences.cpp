class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        vector <int> left(nums.size(),0);
        vector<int> right(nums.size(),0);
        for(int i=0;i<nums.size();i++){
            if(i==0){
                left[i]=0;
                right[nums.size()-1]=0;
            }
            else{
                left[i]+=nums[i-1];
                left[i]+=left[i-1];
                right[nums.size()-1-i]+=nums[nums.size()-1-i+1];
                right[nums.size()-1-i]+=right[nums.size()-1-i+1];
                
            }

        }
        
        vector <int> ans(nums.size());
        for(int i=0;i<nums.size();i++){
            ans[i]=abs(left[i]-right[i]);
        }
        return ans;
    }
};
