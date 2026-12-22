class Solution {
public:
    bool isPalindrome(string s) {
        string rev = s;
        reverse(rev.begin(),rev.end());
        for(auto &c: rev){c=tolower(c);}
        for(auto &c: s){c=tolower(c);}
        s.erase(remove_if(s.begin(),s.end(), [](char c){return !isalnum(c);}),s.end());
        rev.erase(remove_if(rev.begin(),rev.end(), [](char c){return !isalnum(c);}),rev.end());
        cout<<s<<" "<<rev;


        if(rev==s){
            return true;
        }
        return false;
    }
};
