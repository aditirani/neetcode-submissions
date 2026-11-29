class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> mp_s;
        unordered_map<char,int> mp_t;

        for(int i=0;i<s.size();i++){
            mp_s[s[i]]++;
        }
        for(int i=0;i<t.size();i++){
            mp_t[t[i]]++;
        }
        if(mp_s==mp_t){
            return true;
        }
        return false;

    }
};
