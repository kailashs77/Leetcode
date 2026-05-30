class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prod=1;
        
        vector <int> pre;
        vector <int> suff(nums.size());
        for(int i=0;i<nums.size();i++){
            pre.push_back(prod);
            prod*=nums[i];
        }
        prod=1;
        for(int i=nums.size()-1;i>=0;i--){
            suff[i]=prod;
            prod*=nums[i];
        }
        for(int i=0;i<nums.size();i++){
            nums[i]=pre[i]*suff[i];
        }
                    
            
          return nums;  
        }
        
    
};
