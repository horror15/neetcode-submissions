class Solution {
public:
    int findMin(vector<int> &nums) {
        int i=0, j=nums.size()-1, n = nums.size()-1;
        while(i<=j){
            int mid = (i+j)/2;
            if(nums[mid]>nums[n]){
                i = mid+1;
            } else {
                j = mid-1;
            }
        }
        return nums[i];
    }
};
