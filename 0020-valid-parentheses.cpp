class Solution {
public:
    bool isValid(string s) {
       stack<char> st;
    for(auto ch:s){
        if(st.size()==0){
            if(ch==']'||ch=='}'||ch==')'){
                return false;
            }
            else{
                st.push(ch);

            }
        }
        else if ((ch == '}' && (st.top() == '(' || st.top() == '[')) ||
        (ch == ')' && (st.top() == '{' || st.top() == '[')) ||
        (ch == ']' && (st.top() == '(' || st.top() == '{'))) {
            return false;
}
        else {
            if(ch=='['||ch=='('||ch=='{'){
                st.push(ch);
            }
            else{
                st.pop();
            }
        }
     
    }
    return st.empty();
    }
};
