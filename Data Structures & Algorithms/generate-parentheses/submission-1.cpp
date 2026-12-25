class Solution {
public:
vector<string> result;
void backtrack(string& current,int open,int close, int n){
    //we have used all n pairs
    if(open == n && close == n){
        result.push_back(current);
        return;
    }
    //choice 1: add an opening parenthesis
    if(open<n){
        current.push_back('(');
        backtrack(current,open+1,close,n);
        current.pop_back();
    }
    //choice 2: add a closing paranthesis
    if(close<open){
        current.push_back(')');
        backtrack(current,open,close+1,n);
        current.pop_back();
    }
}
    vector<string> generateParenthesis(int n) {
        string current;
        backtrack(current,0,0,n);
        return result;
    }
};
