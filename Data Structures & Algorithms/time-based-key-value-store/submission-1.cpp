class TimeMap {
public:
    unordered_map<string, vector<pair<int,string>>> umap;  // {timestamp, value}

    TimeMap() {}

    void set(const string& key, const string& value, int timestamp) {
        umap[key].push_back({timestamp, value});   // creates the vector if it's missing
    }

    string get(const string& key, int timestamp) {
        auto it = umap.find(key);                  // one lookup
        if (it == umap.end()) return "";

        const auto& nums = it->second;             // reference, no copy
        int start = 0, end = nums.size() - 1, ans = -1;
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (nums[mid].first <= timestamp) {
                ans = mid;
                start = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        return ans == -1 ? "" : nums[ans].second;
    }
};