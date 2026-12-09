class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int r=grid.size();
        int c=grid[0].size();
        vector<vector<int>>visited(r,vector<int>(c,0));
        queue<pair<int,int>>qu;
        int area=0,res=0;
        vector<int>dr={-1,0,1,0};
        vector<int>dc={0,-1,0,1};
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j] && !visited[i][j]){
                    visited[i][j]=1;
                    qu.push({i,j});
                    area=0;
                    while(!qu.empty()){
                        auto[a,b]=qu.front();
                        qu.pop();
                        area+=1;
                        for(int d=0;d<4;d++){
                            int nr=a+dr[d];
                            int nc=b+dc[d];
                            if(nr>=0 && nc>=0 && nr<r && nc<c && !visited[nr][nc] && grid[nr][nc]==1){
                                visited[nr][nc]=1;
                                qu.push({nr,nc});
                            }
                        }
                    }
                    res=max(res,area);
                }
            }
        }
        return res;
    }
};
