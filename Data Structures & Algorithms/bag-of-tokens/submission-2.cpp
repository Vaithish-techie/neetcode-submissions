class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(),tokens.end());
        int n=tokens.size();
        int cost=0;
        int right=n-1;
        int left=0;
        int res=0;
        while(left<n && right>=0){
            if(power>=tokens[left]){
                power-=tokens[left];
                cost++;
                left++;
            }
            else if(cost>0){
                cost--;
                power+=tokens[right];
                right--;
            }
            else{
                res=0;
                break;
            }
            res=max(res,cost);
        }

        return res;
    }
};
