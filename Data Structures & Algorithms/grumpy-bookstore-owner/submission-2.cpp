class Solution {
   public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int n = customers.size();
        int base=0,extra=0;
        int maxExtra=0;
        for (int r = 0; r < n; r++) {
            if(grumpy[r]==0)base+=customers[r];
            else{
                extra+=customers[r];
            }
            if(r>=minutes && grumpy[r-minutes]==1){
                extra-=customers[r-minutes];
            }
            maxExtra=max(maxExtra,extra);
        }

        return base+maxExtra;
    }
};