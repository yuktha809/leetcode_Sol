class Solution {
private:
    void bfs(int r,int c,vector<vector<char>>& grid,vector<vector<int>>& vis){
        vis[r][c] = 1;
        queue<pair<int,int>> q;
        q.push({r,c});
        int n = grid.size();
        int m = grid[0].size();

        while(!q.empty()){
           int row = q.front().first;
           int col = q.front().second;
           q.pop();
           for(int i =-1;i<=1;i++){
                for(int j = -1;j<=1;j++){
                    if((i == -1 && j ==-1)||(i == 1 && j == -1)||(i==-1 && j==1)||(i==1 && j==1)) continue;
                    int nrow = row + i;
                    int ncol = col + j;
                    if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && grid[nrow][ncol] == '1' && !vis[nrow][ncol]){
                        vis[nrow][ncol] = '1';
                        q.push({nrow,ncol});
                    }
                }
           }

        }
    }
    public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        int count = 0;
        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(!vis[i][j] && grid[i][j] =='1'){
                    count++;
                    bfs(i,j,grid,vis);
                }
            }
        }
        return count;
    }
};