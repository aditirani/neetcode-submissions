class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(char c:s){
            //opening brackets
            if(c=='(' || c== '{' || c== '['){
                st.push(c);
            }
            //closing brackets
            else{
                //no opening bracket available
                if(st.empty()){
                    return false;
                }
                //check matching bracket
                if(c == ')' && st.top()!='('){
                    return false;
                }
                if (c == '}' && st.top() != '{') {
                    return false;
                }

                if (c == ']' && st.top() != '[') {
                    return false;
                }
                //matched successfully
                st.pop();

            }
        }
        //all brackets must be closed
        return st.empty();
    }
};
