class Solution {
public:
    void dfs(vector<vector<int>>&visited,vector<vector<int>>&grid,int i,int j,int island){
        if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size())return;
        if(grid[i][j]==0 || visited[i][j])return;
        visited[i][j]=island;
        dfs(visited,grid,i-1,j,island);
        dfs(visited,grid,i+1,j,island);
        dfs(visited,grid,i,j-1,island);
        dfs(visited,grid,i,j+1,island);
    }
    int shortestBridge(vector<vector<int>>& grid) {
        int r=grid.size();
        int c=grid[0].size();
        queue<pair<int,pair<int,int>>>qu;
        vector<vector<int>>visited(r,vector<int>(c,0));
        int island=1;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(!visited[i][j] && grid[i][j]==1){
                    dfs(visited,grid,i,j,island);
                    island++;
                }
            }
        }
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(visited[i][j]==1){
                    qu.push({0,{i,j}});
                }
            }
        }
        int result=0;
        vector<int>dr={-1,0,1,0};
        vector<int>dc={0,-1,0,1};
        vector<vector<int>>check(r,vector<int>(c,0));
        while(!qu.empty()){
            auto[steps,k]=qu.front();
            auto[i,j]=k;
            qu.pop();
            if(visited[i][j]==2){
                return steps-1;
            }
            for(int d=0;d<4;d++){
                int nr=i+dr[d];
                int nc=j+dc[d];
                if(nr>=0 && nc>=0 && nr<r && nc<c && visited[nr][nc]!=1 && !check[nr][nc]){
                    check[nr][nc]=1;
                    qu.push({steps+1,{nr,nc}});
                }
            }
        }
        return result;
    }
};