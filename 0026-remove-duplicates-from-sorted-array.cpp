class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        vector<int> array;

        array.push_back(nums[0]);   

        for(int i = 1; i < nums.size(); i++) {
            if(nums[i] != nums[i-1]) {
                array.push_back(nums[i]);
            }
        }

        for(int i = 0; i < array.size(); i++) {
            nums[i] = array[i];
        }

        return array.size();
    }
};
