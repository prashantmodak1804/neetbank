class TimeMap {
public:
    map<string, map<int, string>> mp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key][timestamp]=value;
    }
    
    string get(string key, int timestamp) {
        auto keyIt = mp.find(key);
    if (keyIt == mp.end()) return "";

    auto& inner = keyIt->second;
    auto it = inner.lower_bound(timestamp);

    if (it != inner.end() && it->first == timestamp) {
        return it->second;
    }
    if (it == inner.begin()) {
        return "";
    }

    it--;
    return it->second;
    }
};
