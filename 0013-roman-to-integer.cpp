class Solution {
public:
    int romanToInt(string s) {
        int sum=0;
        int start=0;
        int end=s.size()-1;
        while(start<=end){

            switch(s[start]){
                case 'I':
                    if(s[start]=='I'&&s[start+1]=='V'){
                    sum+=4;
                    start++;
                    start++;
                    break;
                }
                else if(s[start]=='I'&&s[start+1]=='X'){
                    sum+=9;
                    start++;
                    start++;
                    break;
                }
                else{
                    sum+=1;
                    start++;
                    break;
                }
                    break;
                case 'X':
                if(s[start]=='X'&&s[start+1]=='L'){
                    sum+=40;
                    start++;
                    start++;
                    break;
                }
                else if(s[start]=='X'&&s[start+1]=='C'){
                    sum+=90;
                    start++;
                    start++;
                    break;
                }
                else{
                    sum+=10;
                    start++;
                    break;
                }
                break;
                case 'C':
                if(s[start]=='C'&&s[start+1]=='D'){
                    sum+=400;
                    start++;
                    start++;
                    break;
                }
                else if(s[start]=='C'&&s[start+1]=='M'){
                    sum+=900;
                    start++;
                    start++;
                    break;
                }
                else{
                    sum+=100;
                    start++;
                    break;
                }
                break;
            case 'D':
            
                sum+=500;
                start++;
                break;
            case 'M':
                sum+=1000;
                start++;
                break;
            
            case 'L':
                sum+=50;
                start++;
                break;
            case 'V':
                sum+=5;
                start++;
                break;
                                }
        }
        return sum;
    }
};
