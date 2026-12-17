class Solution {
public:
    void solve(vector<vector<char>>& board) {
       int n = board.size();
       int m = board[0].size();
       queue<pair<int,int>> q;
       
       for(int i =0;i<n;i++){
            for(int j =0;j<m;j++){
                if((i == 0 || j == 0 ||i == n-1 || j == m-1) && (board[i][j]=='O')){
                    board[i][j] = 'T'; 
                    q.push({i,j});
                }
            }
       }
       int  dr[] ={-1,1,0,0};
       int dc[] ={0,0,1,-1};
       while(!q.empty()){
        int row = q.front().first;
        int col = q.front().second;
        q.pop();
        for(int i = 0 ;i<4;i++){
            int nr = row + dr[i];
            int nc = col + dc[i];

            if(nr >= 0 && nr < n && nc >= 0 && nc < m && board[nr][nc]=='O'){
                board[nr][nc] = 'T';
                q.push({nr,nc});
            }
        }
       }
       for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(board[i][j] == 'T'){
                board[i][j] ='O';
            }
            else if(board[i][j] == 'O'){
                board[i][j] = 'X';
            }
        }
       }  
    }
};