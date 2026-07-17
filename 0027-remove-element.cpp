class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        vector <int>without;
        int count=0;
        vector <int>carr(51,0);
        for(int x:nums){
            if(x==val){
                count++;
            }
            else{
                without.push_back(x);
            }
        }
        for(int x:without){
            carr[x]++;
        }
        int i=0;
        for(int x:without){
            nums[i++]=x;
        }
        return nums.size()-count;
    }
};
