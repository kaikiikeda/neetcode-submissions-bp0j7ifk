class TimeMap {
private:
    unordered_map<string, vector<pair<string, int>>> store;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        store[key].push_back({value, timestamp});
    }
    
    string get(string key, int timestamp) {
        vector<pair<string, int>> &values = store[key];
        string res = "";

        int l = 0, r = values.size()-1;

        while (l <= r)
        {
            int m = (l+r)/2;
            if (values[m].second <= timestamp)
            {
                res = values[m].first;
                l = m + 1;
            }
            else
            {
                r = m - 1;
            }
        }
        return res;
    }
};
