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
            int l1=0, l2=0, r1=0, r2=0;
            if(partitionX==0){
                l1 = INT_MIN;
                
            } else {
                l1 = nums1[partitionX-1];
            }
            if(partitionX<nums1.size()){
                r1 = nums1[partitionX];
            } else {
                r1 = INT_MAX;
            }
            if(partitionY==0){
                l2 = INT_MIN;
            } else {
                l2 = nums2[partitionY-1];
            }
            if(partitionY<nums2.size()){
                r2 = nums2[partitionY];
            } else {
                r2 = INT_MAX;
            }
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
