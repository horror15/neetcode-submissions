class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int max_val = INT_MIN, min_val = 1, k=INT_MAX;
        for(int i=0; i<piles.size(); i++){
            max_val = max(max_val, piles[i]);
        }
        while(min_val<=max_val){
            int mid = (min_val+max_val)/2;
            long long int time = 0;
            for(int i=0; i<piles.size(); i++){
                time += piles[i]/mid;
                if(piles[i]%mid!=0){
                    time += 1;
                }
            }
            if(time<=h){
                max_val = mid-1;
                k = min(k, mid);
            } else {
                min_val = mid+1;
            }   
        }
        return k;
    }
};
