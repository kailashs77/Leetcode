class Solution {
public:
    int totalNumbers(vector<int>& digits) {
       vector <int> allDigits(1000,0);

       for(int i =0;i<digits.size();i++){
            if(digits[i]==0){
                continue;

            }
            for(int j=0;j<digits.size();j++){
                if(i==j){
                    continue;
                }
                
                for(int k=0;k<digits.size();k++){
                    if(i==k||k==j){
                        continue;
                    }
                    if(digits[k]%2!=0){
                        continue;
                    }

                    int num=digits[i]*100+digits[j]*10+digits[k];
                    allDigits[num]=1;
                    
                    }
                }
            }
       int count=0;
       for(int x: allDigits){
        if(x==1){
            count++;
        }
       }
       return count;
    }
};
