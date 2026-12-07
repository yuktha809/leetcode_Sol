class Solution {
public:
    void bfs(vector<vector<int>>& image,int r,int c,int oldcolor,int color){
        int n = image.size();
        int m = image[0].size();
        queue<pair<int,int>> q;
        q.push({r,c});
        image[r][c] = color;
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            int delr[] = {-1,1,0,0};
            int delc[] = {0,0,-1,1};
            for(int i = 0;i<4;i++){
                int nr = row+delr[i];
                int nc = col+delc[i];
                if(nr < 0 || nr >= n || nc < 0 || nc >= m) continue;
                if(image[nr][nc] == oldcolor){
                    image[nr][nc]= color;
                    q.push({nr,nc});
                }
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int oldcolor = image[sr][sc];
        if(oldcolor == color){
            return image;
        }
        bfs(image,sr,sc,oldcolor,color);
        return image;
    }
};