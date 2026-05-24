class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector <int> number(nums.size()+1,0);
        for(int i=0;i<nums.size();i++){
            number[nums[i]]++;
        }
        vector <int>ans;
        for(int i=1;i<number.size();i++){
            if(number[i]==0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};
