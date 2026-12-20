class Solution {
public:
    bool dfs(vector<vector<char>>& board, string word, vector<vector<bool>>&visited, int i, int j, string &str, int index){
        if(i<0 || j<0 || i==board.size() || j==board[0].size() || visited[i][j] || board[i][j]!=word[index]){
            return false;
        }
        visited[i][j]=true;
        str.push_back(board[i][j]);
        if(str.size() == word.size()) return true;
        if (dfs(board, word, visited, i+1, j, str, index+1) ||
        dfs(board, word, visited, i-1, j, str, index+1) ||
        dfs(board, word, visited, i, j+1, str, index+1) ||
        dfs(board, word, visited, i, j-1, str, index+1)) {
            return true;
        }
        str.pop_back();
        visited[i][j]=false;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        vector<vector<bool>>visited(board.size(),vector<bool>(board[0].size(), false));
        string str = "";
        int index=0;
        for(int i=0; i<board.size(); i++){
            for(int j=0; j<board[0].size(); j++){
                if (dfs(board, word, visited, i, j, str, index)){
                    return true;
                }
            }
        }
        return false;
    }
};
