class Solution {
public:
    void dfs(int sr,int sc,int init,int color,vector<vector<int>>& dummy,vector<vector<int>>& visited){
        int r=dummy.size();
        int c=dummy[0].size();
        if(dummy[sr][sc]==init && visited[sr][sc]==0){
            visited[sr][sc]=1;
            dummy[sr][sc]=color;
            vector<int>row={0,-1,0,1};
            vector<int>col={-1,0,1,0};
            for(int i=0;i<4;i++){
                int newrow=sr+row[i];
                int newcol=sc+col[i];
                if(newrow>=0 && newcol>=0 && newrow<r && newcol<c &&
                   dummy[newrow][newcol]==init && visited[newrow][newcol]==0){
                    dfs(newrow,newcol,init,color,dummy,visited);
                   }
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& img, int sr, int sc, int color) {
        int init=img[sr][sc];
        int row=img.size();
        int col=img[0].size();
        vector<vector<int>>dummy=img;
        vector<vector<int>>visited(row,vector<int>(col,0));
        dfs(sr,sc,init,color,dummy,visited);
        return dummy;
    }
};