class Solution {
public:

   string encode(vector<string>& strs) {
    string encoded_string;
    for (int i = 0; i < strs.size(); i++) {
        // Convert integer length to string text (e.g., 12 -> "12")
        encoded_string += to_string(strs[i].size()) + "#" + strs[i];
    }
    return encoded_string;
}

vector<string> decode(string s) {
    vector<string> ans;
    int i = 0;
    
    while (i < s.size()) {
        // 1. Find the position of '#' starting from index i
        int hash_pos = s.find('#', i);
        
        // 2. Extract the digits between i and '#' and convert to an int
        int length = stoi(s.substr(i, hash_pos - i));
        
        // 3. Extract the exact word starting right after '#'
        string word = s.substr(hash_pos + 1, length);
        ans.push_back(word);
        
        // 4. Move i directly to the start of the next length prefix
        i = hash_pos + 1 + length;
    }
    
    return ans;
}

};
