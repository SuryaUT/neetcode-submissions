class TimeMap {
private:
    unordered_map<string, vector<pair<int, string>>> timeMap;

public:
    TimeMap() {
        timeMap.clear();
    }
    
    void set(string key, string value, int timestamp) {
        timeMap[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        if(timeMap.find(key) == timeMap.end()
            || timeMap[key].empty()
            || timeMap[key][0].first > timestamp){
            return "";
        }

        int l = 0;
        int r = timeMap[key].size() - 1;
        const auto& entries = timeMap[key];

        while(l <= r){
            int mid = (l+r)/2;

            if(timestamp < entries[mid].first){
                r = mid - 1;
            } else if(timestamp > entries[mid].first){
                l = mid + 1;
            } else {
                return entries[mid].second;
            }
        }

        return entries[r].second;
    }
};
