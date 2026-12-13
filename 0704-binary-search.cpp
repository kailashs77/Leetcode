class Solution {
public:
    int search(vector<int>& nums, int target) {
        int start=0;
        int end= nums.size();
        while(start<end){
            int mid= (end-start)/2+start;
            if(nums[mid]>target){
                end=mid;
            }
            else if(nums[mid]<target){
                start=mid+1;
            }
            else if(nums[mid]==target){
                return mid;
            }
        }

        return -1;
    }
};
