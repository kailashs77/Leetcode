class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int> m;
        for(auto x:s){
            m[x]++;
        }
        int count1=0;
        int count2=0;
        
        for(auto x:m){
            if(x.second%2==0){
                count1+=x.second;
            }
            else if(x.second%2==1){
                if(x.second/2>=1){
                    count1+=(x.second/2)*2;
                    count2++;
                }
                else{
                    count2++;
                }
            }
        }
        if(count2>0){
            count1++;
        }
        return count1;

    }
};
