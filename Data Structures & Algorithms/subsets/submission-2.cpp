class Solution {
public:
    void dfs(vector<int>& nums, int start, vector<vector<int>>& out, vector<int>&vec){
        out.push_back(vec);
        if(start==nums.size()){
            return;
        }
        for(int i=start; i<nums.size(); i++){
            vec.push_back(nums[i]);
            dfs(nums, i+1, out, vec);
            vec.pop_back();
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int start = 0;
        vector<vector<int>>out;
        vector<int>vec;
        dfs(nums, start, out, vec);
        return out;
    }
};
