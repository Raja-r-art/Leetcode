class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>visited(n,vector<int>(m,0));
        int timer=0;

        queue<pair<pair<int,int>,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                   visited[i][j]=2;
                   q.push({{i,j},0});
                }else{
                    visited[i][j]=0;
                }
            }
        }
        int dr[4]={0,-1,0,1};
        int dc[4]={-1,0,1,0};
        while(!q.empty()){
            int row=q.front().first.first;
            int col=q.front().first.second;
            int t=q.front().second;
                q.pop();
            for(int i=0;i<4;i++){
                int newrow=row+dr[i];
                int newcol=col+dc[i];
            
                timer=max(timer,t);
                if(newrow>=0 && newcol>=0 && newrow<n && newcol <m &&
                   grid[newrow][newcol]==1 && visited[newrow][newcol]!=2){
                    visited[newrow][newcol]=2;
                    q.push({{newrow,newcol},t+1});
                   }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(visited[i][j]==0 && grid[i][j]==1) return -1;
            }
        }
        return timer;
    }
};