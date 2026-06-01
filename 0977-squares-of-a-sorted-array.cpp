class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector <int>ans(n);
        int i=0;
        int j=n-1;
        int k=n-1;
        
        while(i<=j){
            int l=nums[i]*nums[i];
            int m=nums[j]*nums[j];
            if(l<m){
                ans.at(k)=m;
                j--;
            }
            else{
                ans.at(k)=l;
                i++;
            }
            k--;
        }
        return ans;
    }
};
