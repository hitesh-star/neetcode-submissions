class Solution {
public:
    bool isValid(string s) {
       //1)stack
       stack<char>st;
       int i=0;
       while(i<s.length()){
        if(st.empty() || s[i]=='[' || s[i]=='(' || s[i]=='{'){
            st.push(s[i]);
        }else if(s[i]==']'){
            if(st.top()=='['){
                st.pop();
            }else{
                return false;
            }
        }else if(s[i]=='}'){
            if(st.top()=='{'){
                st.pop();
            }else{
                return false;
            }
        }else if(s[i]==')'){
            if(st.top()=='('){
                st.pop();
            }else{
                return false;
            }
        }
        i++;
       }
       return st.empty();
    }
};
