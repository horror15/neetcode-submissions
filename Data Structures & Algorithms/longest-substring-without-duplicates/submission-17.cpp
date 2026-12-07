class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0, j=0, count = 0;
        unordered_set<char>st;
        while(j<s.size()){
            if(st.count(s[j])){
                count = max(count, j-i);
                while(s[i]!=s[j]){
                    st.erase(s[i]);
                    i++;
                }
                st.erase(s[i]);
                i++;
            }
            st.insert(s[j]);
            j++;
        }
        return max(count, j-i);
    }
};
