class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int> m1;
        unordered_map<char,int> m2;
        for(auto x:ransomNote){
            m1[x]++;
        }
        for(auto x:magazine){
            m2[x]++;
        }

        for(auto x:ransomNote){
            if(m1[x]<=m2[x]&&magazine.contains(x)){
                continue;
            }
            else{
                return false;
            }   

        }
        return true;
            }
};
