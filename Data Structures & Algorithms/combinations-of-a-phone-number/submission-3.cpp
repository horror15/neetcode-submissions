class Solution {
public:
    void dfs(string digits, int index, vector<string>&vec, string &str, unordered_map<char, string>&mp){
        if(index == digits.size()){
            vec.push_back(str);
            return;
        }
        for(int i=0; i<mp[digits[index]].size(); i++){
            str.push_back(mp[digits[index]][i]);
            dfs(digits, index+1, vec, str, mp);
            str.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if(digits == "") return {};
        unordered_map<char, string>mp;
        mp = {{'2',"abc"},
        {'3',"def"},
        {'4',"ghi"},
        {'5',"jkl"},
        {'6',"mno"},
        {'7',"pqrs"},
        {'8',"tuv"},
        {'9',"wxyz"}};
        vector<string>vec;
        string str = "";
        dfs(digits, 0, vec, str, mp);
        return vec;
    }
};
