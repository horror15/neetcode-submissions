class Solution {
public:
        void dfs(vector<int>& nums, vector<vector<int>>&output, vector<int>&vec,       
        int start){
        output.push_back(vec);
        if(start==nums.size()){
            return;
        }
        for(int i=start; i<nums.size(); i++){
            if(i>start && nums[i]==nums[i-1]) continue;
            vec.push_back(nums[i]);
            dfs(nums, output, vec, i+1);
            vec.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int start=0;
        vector<int>vec;
        vector<vector<int>>output;
        sort(nums.begin(), nums.end());
        dfs(nums, output, vec, start);
        return output;
    }
};
