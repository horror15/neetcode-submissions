class Solution {
public:
    void dfs(vector<int>& nums, vector<vector<int>>&out, vector<int>&vec, int target, int sum, int start){
        if(sum == target){
            out.push_back(vec);
            return;
        }
        if(sum>target){
            return;
        }
        for(int i=start; i<nums.size(); i++){
            sum += nums[i];
            vec.push_back(nums[i]);
            dfs(nums, out, vec, target, sum, i);
            vec.pop_back();
            sum -= nums[i];
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>>out;
        vector<int>vec;
        int sum=0, start=0;
        dfs(nums, out, vec, target, sum, start);
        return out;
    }
};
