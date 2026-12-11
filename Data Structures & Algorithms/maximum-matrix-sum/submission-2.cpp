class Solution {
public:
    long long maxMatrixSum(vector<vector<int>>& matrix) {
        int r=matrix.size();
        int c=matrix[0].size();
        int negcnt=0,minabs=INT_MAX;;
        long long sum=0;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(matrix[i][j]<0){
                    negcnt++;
                }
                sum+=abs(matrix[i][j]);
                minabs=min(minabs,abs(matrix[i][j]));
            }
        }
        if(negcnt%2!=0){
            sum-=2*minabs;
        }
        return sum;
    }
};
