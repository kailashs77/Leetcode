class Solution {
public:
    bool isPalindrome(long long x) {
        long long rev=0;
        long long x1=x;
        if(x<0){
            return 0;
        }
        while(x1!=0){
             int num=x1%10;
            rev= rev*10+num;
            x1/=10;
        }
        if(x==rev){
            return 1;
        }
        else{
            return 0;
        } 
    }
};
