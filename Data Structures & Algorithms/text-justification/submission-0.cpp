class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        vector<string>res;
        int n=words.size();
        int wrdcnt=0;
        int j=0; int i=0;
        while(i<n){
            int j=i+1;
            wrdcnt=words[i].length();
            while(j<n && wrdcnt+ (int)words[j].length()+(j-i)<=maxWidth){
                wrdcnt+=words[j].length();
                j++;
            }
            int numWrds=j-i;
            int totalspace=maxWidth-wrdcnt;
            string line="";
            if(numWrds==1 || j==n){
                for(int k=i;k<j;k++){
                    line+=words[k];
                    if(k<j-1)line+=' ';
                }
                line.append(maxWidth-line.length(),' ');
            }
            else{
                int gaps=numWrds-1;
                int extra=totalspace % gaps;
                int each=totalspace / gaps; 
                for(int k=i;k<j;k++){
                    line+=words[k];
                    if(k<j-1){
                        int spaceadd= each + (extra>0? 1:0);
                        if(extra>0)extra--;
                        line.append(spaceadd,' ');
                    }
                }
            }
            res.push_back(line);
            i=j;
        }
        return res;
    }
};