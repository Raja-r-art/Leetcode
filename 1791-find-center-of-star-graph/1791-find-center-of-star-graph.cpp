class Solution {
public:
    int findCenter(vector<vector<int>>& e) {
       map<int,int>mp;
       int row=e.size();
       int col=e[0].size();
       for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            mp[e[i][j]]++;
        }
       }
       int ans=0;
       int index=INT_MIN;
       for(auto it : mp){
            if(it.second>index){
                ans=it.first;
                index=it.second;
            }
       }
       return ans;
    }
};