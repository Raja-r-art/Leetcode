class Solution {
public:
    string rev(string x){
     int i=0;
     int n=x.size()-1;
     while(i<=n){
        swap(x[i],x[n]);
        i++;
        n--;
     }
     return x;

    }
    
    string removeKdigits(string num, int k) {
        int n=num.size();
        stack<int> st;
        if(n==k) return "0";
        int m=0;
        for(int i=0;i<n;i++){
            int x=num[i]-'0';
         if(st.empty()){
            st.push(x);
         }else if(x>=st.top()){
            st.push(x);
         }else if(x<st.top()){
            while(!st.empty() && x<st.top() && k!=0){
                st.pop();
                k--;
            }
            st.push(x);

         }
        }
        while(k != 0 && !st.empty()) {
        st.pop();
        k--;
       }

        string ans="";

        while(!st.empty()){
            ans+=to_string(st.top());
            st.pop();
        }
       ans=rev(ans);
        while(!ans.empty()&&ans[0]=='0') {
            ans.erase(0, 1);
        }
        if(ans.empty()) return "0";
        return ans;
    }
};