class Solution {
public:
bool dfs(vector<vector<char>>& board,string& word, int r,int c,int i){
    //entire word matched
    if(i==word.size()){
        return true;
    }
    int rows = board.size();
    int cols = board[0].size();
    //out of bounds
    if(r<0 || r>=rows || c<0 || c>=cols){
        return false;
    }
    //character mismatch or already visited
    if(board[r][c]!=word[i]){
        return false;
    }
    //mark current cell as visited
    char temp = board[r][c];
    board[r][c]= '#';
    //explore all four directions
    bool found = (
        dfs(board,word,r+1,c,i+1) ||
        dfs(board,word,r-1,c,i+1) ||
        dfs(board,word,r,c+1,i+1) ||
        dfs(board,word,r,c-1,i+1)
    );
    //backtrack: restore original character
    board[r][c] = temp;
    return found;
}
    bool exist(vector<vector<char>>& board, string word) {
        int rows = board.size();
        int cols = board[0].size();
        // try starting from every cell
        for(int r = 0;r<rows;r++){
            for(int c=0;c<cols;c++){
                if(dfs(board,word,r,c,0)){
                    return true;
                }
            }
        }
        return false;



            }
};
