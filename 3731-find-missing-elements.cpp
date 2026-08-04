class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int max=INT_MIN;
        int min=INT_MAX;
        for(int x=0;x<nums.size();x++){
            if(nums[x]>max){
                max=nums[x];
            }
            if(nums[x]<min){
                min=nums[x];
            }
        }
        vector<int> num(101,0);
        vector<int> arr;
        for(int i=0;i<nums.size();i++){
            num[nums[i]]++;
        }
        for(int i=min;i<=max;i++){
            if(num[i]==0){
                arr.push_back(i);
            }
        }
        return arr;

    }
};
