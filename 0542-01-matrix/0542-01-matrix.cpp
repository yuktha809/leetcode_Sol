class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();

        queue<pair<int,int>> q;
        vector<vector<int>> ans(n,vector<int>(m,-1));

        for(int i =0;i<n;i++){
            for(int j =0;j<m;j++){
                if(mat[i][j]==0){
                    ans[i][j]=0;
                    q.push({i,j});
                }
            }
        }
        int decr[] = {-1,1,0,0};
        int decc[] = {0,0,1,-1};
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();

            for(int i =0;i<4;i++){
                int nr = row + decr[i];
                int nc = col + decc[i];

                if(nr >= 0 && nr < n && nc >= 0 && nc < m && ans[nr][nc]==-1){
                    ans[nr][nc] = ans[row][col]+1;
                    q.push({nr,nc});
                }
                
            }
        } 
         return ans;
    }
};