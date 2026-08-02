class Solution {
public:
    bool stoneGame(vector<int>& piles) {
        int sum1=0;
        int sum2=0;
        int start=0;
        int end=piles.size()-1;
        while(start<=end){
            if(piles[start]>piles[end]){
                sum1+=piles[start];
                start++;
            }
            else{
                sum1+=piles[end];
                end--;
            }
            if(piles[start]>piles[end]){
                sum2+=piles[start];
                start++;
            }
            else{
                sum2+=piles[end];
                end--;
            }
            
        }
        return 1;
    }
};
