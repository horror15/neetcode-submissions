class Solution {
public:
    int search(vector<int>& nums, int target) {
        int i=0, j=nums.size()-1;
        while(i<j){
            int mid = (i+j)/2;
            if(nums[mid]>nums[j]){
                i = mid+1;
            } else {
                j = mid;
            }
        }
        int mini = nums[i];
        int left=0, right=0;
        if(target>=mini && target<=nums[nums.size()-1]){
            left = i;
            right = nums.size()-1;
        } else {
            left = 0;
            right = i-1;
        }
        while(left<=right){
            int mid = (left+right)/2;
            if(nums[mid] == target){
                return mid;
            } else if(nums[mid]>target){
                right = mid-1;
            } else {
                left = mid+1;
            }
        }
        return -1;
        
    }
};
