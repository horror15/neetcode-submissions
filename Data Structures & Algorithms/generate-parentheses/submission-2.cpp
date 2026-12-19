class Solution {
public:
    void dfs(string stri, int open, int close, int n, vector<string>&out){
        if(stri.size() == 2*n){
            out.push_back(stri);
        }
        if(open<n){
            dfs(stri + "(", open+1, close, n, out);
        }
        if(close<open){
            dfs(stri + ")", open, close+1, n, out);
        }
    }
    vector<string> generateParenthesis(int n) {
        string stri="";
        int open=0, close=0;
        vector<string>out;
        dfs(stri, open, close,n, out);
        return out;
    }
};
