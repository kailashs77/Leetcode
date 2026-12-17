class Solution {
public:
    vector<string> letterCombinations(string digits) {
    unordered_map<char, string> m;
    vector<string> v = {""};
    m['2'] = "abc";
    m['3'] = "def";
    m['4'] = "ghi";
    m['5'] = "jkl";
    m['6'] = "mno";
    m['7'] = "pqrs";
    m['8'] = "tuv";
    m['9'] = "wxyz";
    for(int i=0;i<digits.length();i++){
        vector<string> v1=v;
                v.clear();
        for(auto x:m[digits[i]]){
            for(auto y:v1){
                    v.push_back(y+x);
                }
            }
        }
    
    return v;
    }
};
