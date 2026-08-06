class Solution {
public:
    int smallestNumber(int n, int t) {
        int num=n;
        int count=0;
        int finals;
        while(true){
            finals=num;
            int prod=1;
        while(num!=0){
            
            prod*=num%10;
            num/=10;
        }
        if(prod%t==0){
            
            return finals;  
        }
        else{
            num=finals+1;
        }
        }}
        
};
