class Solution {
public:
    string reverseByType(string s) {
        int start=0;
        int end =s.size()-1;
        while(start<=end){
            if ((s[start] >= 'a' && s[start] <= 'z')&&
            (s[end] >= 'a' && s[end] <= 'z')) {
                swap(s[start],s[end]);
                start++;
                end--;
            }
            else if((s[start]>='A'+32&&s[start]<='Z'+32)){
                end--;
            }
            else{
                start++;
            }
        }
        int st=0;
        int en=s.size()-1;
        while(st<en){
            if ((s[en] >= 'a' && s[en] <= 'z')&&(s[st]>='a'&&s[st]<='z')) {
                en--;
                st++;
            }
            else if((s[st]>='a'&&s[st]<='z')){
                st++;
            }
            else if((s[en] >= 'a' && s[en] <= 'z')){
                en--;
            }
            else{
                swap(s[en],s[st]);
                en--;
                st++;
            }
        }
        return s;
    }
};
