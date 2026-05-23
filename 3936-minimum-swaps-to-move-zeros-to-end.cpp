class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
    int start=0;int count=0;int count0=0;
    int end=nums.size()-1;
        for(int i=0;i<end+1;i++){
            if(nums[i]==0){
                count0++;
            }
        }
        while(start<end){
            if(nums[end]==0){
                end--;
            }
            else{
                if(nums[start]==0){
                    int temp=nums[start];
                    nums[start]=nums[end];
                    nums[end]=temp;
                    count++;
                }
                else{
                    start++;
                }
            }
            
        }
        if(count>count0){
        return count0;}
        else{
            return count;
        }
    }
};
