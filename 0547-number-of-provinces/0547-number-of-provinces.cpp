class Solution {
public:
    void dfs(vector<vector<int>>& nums,int node,vector<int>& visit){
        visit[node]=1;
        for(int i=0;i<nums.size();i++){
            if(nums[node][i]==1 && visit[i]==0) dfs(nums,i,visit);
        }
    }
    int findCircleNum(vector<vector<int>>& nums) {
        int n=nums.size();
        vector<int>visit(n+1,0);
        int count=0;
        for(int i=0;i<n;i++){
            if(visit[i]==0) {
                 count++;
                 dfs(nums,i,visit);
            }
        }
        return count;
    }
};