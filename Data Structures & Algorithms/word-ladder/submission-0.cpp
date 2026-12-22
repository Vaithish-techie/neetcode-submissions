class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string,int>>qu;
        qu.push({beginWord,1});
        set<string>words(wordList.begin(),wordList.end());
        while(!qu.empty()){
            auto [word,cnt]=qu.front();
            qu.pop();
            if(word==endWord)return cnt;
            for(int i=0;i<word.length();i++){
                string dword=word;
                for(char j='a';j<='z';j++){
                    dword[i]=j;
                    if(words.find(dword)!=words.end()){
                        qu.push({dword,cnt+1});
                        words.erase(dword);
                    }
                }
            }
        }
        return 0;
    }
};
