class Solution {
public:
    long long reverse(long long x) {
        long long rev=0;
        long long newint=x;
        if(x>INT_MAX||x<INT_MIN){
            return 0;
        }
        while(x!=0){
            rev=rev*10+x%10;
            x/=10;
        }
        if(rev>INT_MAX||rev<INT_MIN){
            return 0;
        }
        return rev;
    }
};
