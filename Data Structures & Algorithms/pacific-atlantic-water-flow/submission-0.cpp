class Solution {
public:
    vector<int>dr={-1,0,1,0};
    vector<int>dc={0,-1,0,1};
    void willFlow(int i,int j, vector<vector<int>> &heights, vector<vector<int>>&visited){
        if(visited[i][j])return;
        visited[i][j]=1;
        for(int d=0;d<4;d++){
            int nr=i+dr[d];
            int nc=j+dc[d];
            if(nr<0 || nc<0 || nr>heights.size()-1 || nc>heights[0].size()-1)       continue;
            if(heights[i][j]>heights[nr][nc])continue;
            willFlow(nr,nc,heights,visited);
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int r=heights.size();
        int c=heights[0].size();
        vector<vector<int>>res;
        vector<vector<int>>pac(r,vector<int>(c,0));
        vector<vector<int>>alt(r,vector<int>(c,0));
        for(int i=0;i<r;i++){
            willFlow(i,0,heights,pac);
            willFlow(i,c-1,heights,alt);
        }
        for(int i=0;i<c;i++){
            willFlow(0,i,heights,pac);
            willFlow(r-1,i,heights,alt);
        }
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(pac[i][j] && alt[i][j]){
                    res.push_back({i,j});
                }
            }
        }
        return res;
    }
};
