class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>>mp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if(mp[key].size()==0) return "";
        int n = mp[key].size()-1;
        int i=0, j=n;
        while(i<=j){
            int mid = i + (j-i)/2;
            int time = mp[key][mid].first;
            if(time==timestamp){
                return mp[key][mid].second;
            } else if(time > timestamp){
                j = mid-1;
            } else {
                i = mid+1;
            }
        }
        if(i==0) return "";
       return mp[key][j].second;
       //return "";
    }
};
