class StockPrice {
public:
    map<int,int,greater<int>> m;
    map<int,int> ma;
    map<int,int,greater<int>> md;
    StockPrice() {
        m = {};
        ma = {};
        md = {};
    }
    
    void update(int t, int p) {
        if(m.count(t)==1){
            ma[m[t]]--;
            if(ma[m[t]]==0){
                ma.erase(m[t]);
            }
            md[m[t]]--;
            if(md[m[t]]==0){
                md.erase(m[t]);
            }
        }
        m[t]=p;
        ma[p]++;
        md[p]++;
    }
    
    int current() {
        for(auto y: m){
            return y.second;
        }
        return 0;
    }
    
    int maximum() {
        for(auto y: md){
            return y.first;
        }
        return 0;
    }
    
    int minimum() {
        for(auto y: ma){
            return y.first;
        }
        return 0;
    }
};

/**
 * Your StockPrice object will be instantiated and called as such:
 * StockPrice* obj = new StockPrice();
 * obj->update(timestamp,price);
 * int param_2 = obj->current();
 * int param_3 = obj->maximum();
 * int param_4 = obj->minimum();
 */