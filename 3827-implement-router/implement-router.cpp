class Router {
public:
    int n;
    deque<vector<int>> q;
    set<vector<int>> s;
    unordered_map<int, deque<int>> m;
    Router(int ml) {
        n = ml;
        q = {};
        s = {};
        m = {};
    }

    bool addPacket(int so, int d, int t) {
        if (s.count({so, d, t}) == 1) {
            return 0;
        } else if (n == q.size()) {
            s.erase(q.front());
            m[q.front()[1]].pop_front();
            if (m[q.front()[1]].size() == 0) {
                m.erase(q.front()[1]);
            }
            q.pop_front();
        }
        s.insert({so, d, t});
        m[d].push_back(t);
        q.push_back({so, d, t});
        return 1;
    }

    vector<int> forwardPacket() {
        if (q.empty()) {
            return {};
        }
        auto y = q.front();
        s.erase(y);
        m[q.front()[1]].pop_front();
        if (m[q.front()[1]].size() == 0) {
            m.erase(q.front()[1]);
        }
        q.pop_front();
        return y;
    }

    int getCount(int d, int st, int et) {
        if (m.find(d) == m.end())
            return 0;

        auto& v = m[d];

        auto l = lower_bound(v.begin(), v.end(), st);
        auto r = upper_bound(v.begin(), v.end(), et);

        return r - l;
    }
};

/**
 * Your Router object will be instantiated and called as such:
 * Router* obj = new Router(memoryLimit);
 * bool param_1 = obj->addPacket(source,destination,timestamp);
 * vector<int> param_2 = obj->forwardPacket();
 * int param_3 = obj->getCount(destination,startTime,endTime);
 */