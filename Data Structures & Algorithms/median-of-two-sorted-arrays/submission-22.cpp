class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int total = nums1.size()+nums2.size();
        double median = 0;
        if(nums1.size()>nums2.size()){
            return findMedianSortedArrays(nums2, nums1);
        }
        int low = 0, high = nums1.size();
        while(low<=high){
            int partitionX = (low+high)/2;
            int partitionY = (nums1.size()+nums2.size())/2 - partitionX;  
            int l1 = (partitionX==0)?(INT_MIN):(nums1[partitionX-1]);
            int l2 = (partitionY==0)?(INT_MIN):(nums2[partitionY-1]);
            int r1 = (partitionX<nums1.size())?nums1[partitionX]:INT_MAX;
            int r2 = (partitionY<nums2.size())?nums2[partitionY]:INT_MAX;
            if(l1<=r2 && l2<=r1){
                if(total%2==0){
                    median = (max(l1,l2)+min(r1,r2))/2.0;
                } else {
                    median = min(r1, r2);
                }
                break;
            } else if(r1<l2){
                low = partitionX+1;
            } else {
                high = partitionX-1;
            }

        }
        return median;
    }
};
