class Solution {
public:
    void bfs(int row,int col,vector<vector<char>>& grid,
    vector<vector<int>>& visited){
        int n=grid.size();
        int m=grid[0].size();
        visited[row][col]=1;
        queue<pair<int,int>>q;
        q.push({row,col});
        while(!q.empty()){
         int r=q.front().first;
         int c=q.front().second;
         q.pop();
         for(int i=-1;i<=1;i++){
            for(int j=-1;j<=1;j++){
                if(abs(i)+abs(j)==2) continue;
                int newrow=r+i;
                int newcol=c+j;
                if(newrow>=0 && newrow<n && newcol>=0 && newcol<m &&
                  grid[newrow][newcol]=='1' && visited[newrow][newcol]==0){
                    visited[newrow][newcol]=1;
                    q.push({newrow,newcol});
                  }
            }
         }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
       int row=grid.size();
       int col=grid[0].size();
       vector<vector<int>>visited(row,vector<int>(col,0));
       int count=0;
       for(int i=0;i<row;i++){
        for(int j=0;j<col; j++){
              if(grid[i][j]=='1' && visited[i][j]==0){
                    bfs(i,j,grid,visited);
                    count++;
              }

        }
       }
       return count;
    }
};   