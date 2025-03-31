class TimeMap {
public:

    unordered_map<string, vector<pair<string, int>>> mp;

    TimeMap() {}
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({value, timestamp});
    }
    
    string get(string key, int timestamp) {
        vector<pair<string, int>>& values = mp[key];

        for (int i = values.size() - 1; i >= 0; i--) {
            if (values[i].second <= timestamp) return values[i].first;
        }

        return "";
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */