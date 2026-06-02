class Solution {
public:
    int mySqrt(int x) {
        long long i=1; 
        long j=0;
        if(x==1){
            return 1;
        }
        else if(x==0){
            return 0;
        }
        while(i<=x/2&&i*i<=x){
            if(i*i==x){
                return i;
            }
            else{
                j=i;
                i++;
            }
        }
    return j;
        
        
    }
};
