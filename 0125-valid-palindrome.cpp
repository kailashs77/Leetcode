class Solution {
public:
    bool isPalindrome(string s) {
        int start=0;
        int end=s.size()-1;
        
        while(start<=end){
            if((s[start]>='A'&&s[start]<='Z'||s[start]>='a'&&s[start]<='z'||s[start]>='0'&&s[start]<='9')&&(s[end]>='A'&&s[end]<='Z'||s[end]>='a'&&s[end]<='z'||s[end]>='0'&&s[end]<='9')){
                if(s[start]>='A'&&s[start]<='Z'){
                    s[start]+=32;
                }
                if(s[end]>='A'&&s[end]<='Z'){
                    s[end]+=32;
                }
                if(s[start]==s[end]){
                    start++;
                    end--;
                }
                else{
                    return 0;
                }
            }
            else if(s[end]>='A'&&s[end]<='Z'||
                    s[end]>='a'&&s[end]<='z'||
                    s[end]>='0'&&s[end]<='9'){
                        start++;
                    }
            else if(s[start]>='A'&&s[start]<='Z'||s[start]>='a'&&s[start]<='z'||s[start]>='0'&&s[start]<='9'){
                end--;
            }
            else{
                start++;
                end--;
            }
        }
        return 1;
    }
};
