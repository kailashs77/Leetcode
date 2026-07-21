class Solution {
public:
    int strStr(string haystack, string needle) {
        int a=haystack.find(needle);
        if (haystack.find(needle) == string::npos){
            return -1;
        }
        
    else{
        return a;
    }
}};
