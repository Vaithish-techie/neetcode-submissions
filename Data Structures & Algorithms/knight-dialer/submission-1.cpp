class Solution {
   public:
    static constexpr int MOD = 1e9 + 7;
    int dr[8] = {1, 1, -1, -1, 2, 2, -2, -2};
    int dc[8] = {2, -2, 2, -2, 1, -1, 1, -1};
    
    int compute(int rem,int i,int j,vector<vector<char>>&grid,vector<vector<int>>&dp) {
        if(i<0 || j<0 || i>grid.size()-1 || j>grid[0].size()-1 || !isdigit(grid[i][j])) return 0;
        if(rem==1){
            return 1; 
        }
        int d=grid[i][j]-'0';
        if(dp[rem][d]!=-1){
            return dp[rem][d];
        }

        long long ways=0;
        for(int k=0;k<8;k++){
            ways+=compute(rem-1,i+dr[k],j+dc[k],grid,dp);
        }
        return dp[rem][d]=ways % MOD;
    }
    int knightDialer(int n) {
        static vector<vector<char>> grid = {
            {'1', '2', '3'}, 
            {'4', '5', '6'}, 
            {'7', '8', '9'}, 
            {'*', '0', '#'}};

        vector<vector<int>> dp(n+1, vector<int>(10,-1));
        long long total=0;
        for(int i=0;i<4;i++){
            for(int j=0;j<3;j++){
                if(isdigit(grid[i][j])){
                    total= (total+compute(n,i,j,grid,dp))%MOD;
                }
            }
        }
        return total;
    }
};
