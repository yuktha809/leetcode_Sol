class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        queue<pair<int,int>> q;
        int fresh = 0;
        for(int i = 0;i<n;i++){
            for(int j = 0;j < m;j++){
                if(grid[i][j]==1){
                    fresh++;
                }
                if(grid[i][j]==2){
                    q.push({i,j});
                }
            }
        }
        int delr[] = {-1,1,0,0};
        int delc[] = {0,0,-1,1};
        int minute = 0;
        while(!q.empty() && fresh > 0){
            int size = q.size();
            for(int i =0;i<size;i++){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for(int j = 0;j<4;j++){
               int nr = row + delr[j];
               int nc = col + delc[j];

               if(nr >= 0 && nr < n && nc >= 0 && nc < m && grid[nr][nc]==1){
                grid[nr][nc]=2;
                fresh--;
                q.push({nr,nc});
               } 
            }
            }
            minute++;

        }
        if(fresh > 0) return -1;
        return minute;
    }
};