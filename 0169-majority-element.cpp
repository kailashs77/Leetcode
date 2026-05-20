class Solution {
public:
    int majorityElement(vector<int>& nums) {
       
        for(int i=0;i<nums.size();i++){
             int count=0;
            for(int j=i+1;j<nums.size();j++){

                if(nums[i]==nums[j]){
                    count++;
                }

            }
            if(count+1>nums.size()/2){
                return nums.at(i);
            }    
        }
            
    return -1;
    }
    
};
