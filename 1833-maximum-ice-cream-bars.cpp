class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        int sum=0;
        int count=0;
        sort(costs.begin(),costs.end());
        for(int i=0;i<costs.size();i++){
            sum+=costs[i];
            if(sum==coins){
                count=1;
                if(i+1==costs.size()){
                    return i;
                }
                return i+1;
            }
            else if(sum<coins &&i+1==costs.size()){
                count =1;
                return i+1;
            }
            else if(sum > coins){
    return i;
}
        }
        if(count==0){
            return 0;
        }
        return 0;
    }
};
