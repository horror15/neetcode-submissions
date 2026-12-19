class Solution {
public:
    void dfs(vector<int>&candidates,vector<vector<int>>&output, vector<int>&vec, int target, int start, int sum){
        if(sum==target){
            output.push_back(vec);
            return;
        }
        if(sum>target){
            return;
        }
        for(int i=start; i<candidates.size(); i++){
            if(i>start && candidates[i]==candidates[i-1]) continue;
            sum += candidates[i];
            vec.push_back(candidates[i]);
            dfs(candidates, output, vec, target, i+1, sum);
            vec.pop_back();
            sum -= candidates[i];
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        int start=0, sum=0;
        vector<vector<int>>output;
        vector<int>vec;
        sort(candidates.begin(), candidates.end());
        dfs(candidates, output, vec, target, start, sum);
        return output;
    }
};
