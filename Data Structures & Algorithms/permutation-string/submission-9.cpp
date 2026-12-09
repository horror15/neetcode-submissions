class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int i=0, j=0;
        unordered_map<char, int>mp;
        for(int i=0; i<s1.size(); i++){
            mp[s1[i]] += 1;
        }
        while(j<s2.size()){
            if(mp.count(s2[j]) && mp[s2[j]]>0){
                if(j-i+1 == s1.size()){
                    return true;
                }
                mp[s2[j]] -= 1;
                j++;
            } else if(mp.count(s2[j])){
                while(i<j && mp[s2[j]]==0){
                    if(mp.count(s2[i])){
                        mp[s2[i]] += 1;
                    }
                    i++;
                }
            } else {
                while(i<j){
                    if(mp.count(s2[i])){
                        mp[s2[i]] += 1;
                    }
                    i++;
                }
                i++;
                j++;
            }
        }
        return false;
    }
};
