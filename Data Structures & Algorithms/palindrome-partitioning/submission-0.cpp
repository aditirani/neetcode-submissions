class Solution {
public:
vector<vector<string>> result;
vector<string> path;
bool isPalindrome(string& s, int left, int right){
    while(left<right){
        if(s[left]!=s[right]){
            return false;
        }
        left++;
        right--;

    }
    return true;
}
void backtrack(string& s,int start){
    //entire string has been partitioned
    if(start == s.size()){
        result.push_back(path);
        return;
    }
    //try every possible ending position
    for(int end = start;end<s.size();end++){
        //only choose palindromic substring
        if(isPalindrome(s,start,end)){
            //chosse
            path.push_back(s.substr(start,end-start+1));
            //explore remaiing string
            backtrack(s,end+1);
            //undo choice
            path.pop_back();
        }
    }
    
    }
    vector<vector<string>> partition(string s) {
     backtrack(s,0);
     return result;   
    }
};
