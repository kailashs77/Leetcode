class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()){
            return false;
        }
        int array[26]={0};
        for(int i=0;i<s.length();i++){
            array[s[i]-'a']++;
            array[t[i]-'a']--;
        }
        for(auto a:array){
            if(a!=0){
                return false;
            }
        }
        return true;
    }
};
