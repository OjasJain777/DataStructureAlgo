class SnapshotArray {
public:
    unordered_map<int, vector<pair<int, int>>> m2; 
    int k = 0;

    SnapshotArray(int length) {
        m2 = {};
        k = 0;
    }
    
    void set(int index, int val) {
        
        if (!m2[index].empty() && m2[index].back().first == k) {
            m2[index].back().second = val;
        } else {
            m2[index].push_back({k, val});
        }
    }
    
    int snap() {
        return k++;
    }
    
    int get(int index, int snap_id) {
        if (m2.find(index) == m2.end()) {
            return 0;
        }
        
        auto& v = m2[index];
        int l = 0;
        int r = v.size() - 1;
        int ans = 0; 
        
        while (l <= r) {
            int mid = l + (r - l) / 2;
            
            if (v[mid].first == snap_id) {
                return v[mid].second; 
            } 
            else if (v[mid].first < snap_id) {
                ans = v[mid].second;  
                l = mid + 1;
            } 
            else {
                r = mid - 1;      
            }
        }
        
        return ans;
    }
};
