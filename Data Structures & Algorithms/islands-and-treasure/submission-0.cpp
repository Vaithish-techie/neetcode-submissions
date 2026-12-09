class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int r=grid.size();
        int c=grid[0].size();
        queue<pair<int,pair<int,int>>>qu;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]==0){
                    qu.push({0,{i,j}});
                }
            }
        }
        vector<int>dr={-1,0,1,0};
        vector<int>dc={0,-1,0,1};
        while(!qu.empty()){
            int sz=qu.size();
            while(sz--){
                auto [steps,k]=qu.front();
                auto[i,j]=k;
                qu.pop();
                for(int d=0;d<4;d++){
                    int nr=i+dr[d];
                    int nc=j+dc[d];
                    if(nr>=0 && nc>=0 && nr<r && nc<c && grid[nr][nc]!=-1){
                        if(grid[nr][nc]>steps+1){
                            grid[nr][nc]=min(grid[nr][nc],steps+1);
                            qu.push({steps+1,{nr,nc}});
                        }
                        else continue;
                    }
                }
            }
        }
    }
};
