class Solution {
public:
    bool is_palin(string str){
        int i=0, j=str.size()-1;
        while(i<=j){
            if(str[i]!=str[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    void dfs(vector<vector<string>>&out, string s, vector<string>&vec, int start){
        if(start == s.size()){
            out.push_back(vec);
            return;
        }
        for(int i=start; i<s.size(); i++){
            string str = s.substr(start, i-start+1);
            if(is_palin(str)){
                vec.push_back(str);
                dfs(out, s, vec, i+1);
                vec.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>>out;
        vector<string>vec;
        dfs(out,s,vec,0);
        return out;
    }
};
