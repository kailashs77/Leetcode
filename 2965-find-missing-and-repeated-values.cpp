class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        vector <int> nums;
        vector <int >returnArray(2,0);
        for(int i =1;i<=pow(grid[0].size(),2);i++){
            nums.push_back(i);
            int count=0;
            for(int j=0;j<grid[0].size();j++){
                
                for(int k=0;k<grid[0].size();k++){
                    
                    if(nums[i-1]==grid[j][k]){
                        count++;
                    }
                }
            }
            if(count==0){
                returnArray.at(1)=nums.at(i-1);
            }
            else if(count==2){
                returnArray.at(0)=nums.at(i-1);                      }
        }

        return returnArray;
    }
};
