class Solution {
public:
    void dfs(vector<int>& nums, vector<vector<int>>&output, vector<int>&vec, vector<int>&visited){
        if(vec.size() == nums.size()){
            output.push_back(vec);
            return;
        }
        for(int i=0; i<nums.size(); i++){
            if(visited[i]) continue;
            visited[i] = true;
            vec.push_back(nums[i]);
            dfs(nums, output, vec, visited);
            visited[i] = false;
            vec.pop_back();
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int>visited(nums.size(), false);
        vector<int>vec;
        vector<vector<int>>output;
        dfs(nums, output, vec, visited);
        return output;
    }
};
