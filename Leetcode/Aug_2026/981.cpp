class TimeMap {
private:
    unordered_map<string, map<int, string>> db;

public:
    TimeMap() {}
    
    void set(string key, string value, int timestamp) {
        db[key][timestamp] = value;
    }
    
    string get(string key, int timestamp) {
        int i = 0;

        auto it = db[key].upper_bound(timestamp);

        if(it == db[key].begin()) {
            return "";
        }
        return prev(it)->second;
    }
};