class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int start=0;
        int end=nums.size()-1;
        vector<int>array;
        sort(nums.begin(),nums.end());
        
        for(int i =0;i<nums.size();i++){
            for(int j =i+1;j<nums.size();j++){
                int product=(nums[i]-1)*(nums[j]-1);
                array.push_back(product);
            }
        }
        int max=array[0];
        for(int i =1;i<array.size();i++){
            if(max<array[i]){
                max=array[i];
            }
        }
        return max;

    }
};
