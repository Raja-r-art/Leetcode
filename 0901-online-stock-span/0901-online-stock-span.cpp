class StockSpanner {
public:
    stack<pair<int,int>>st;
    int index=0;
    int p=-1;
    StockSpanner() {
        
    }
    
    int next(int val) {
        if(st.empty()){
            st.push({val,index});
            index++;
            return st.top().second-p;
        }else if(val<st.top().first){
            int ans=index-st.top().second;
            st.push({val,index});
            index++;
            return ans;
        }else if(val>=st.top().first){
            int ans=0;
            while(!st.empty() && val>=st.top().first){
                st.pop();
            }
            if(!st.empty()){
              ans=index-st.top().second;
            }else{
                ans=index-p;
            }
            st.push({val,index});
            index++;
            return ans;
        } 
        return 0;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */