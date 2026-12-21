class Solution {
public:
    vector<int> findOrder(int V, vector<vector<int>>& prerequisites) {
        int n=prerequisites.size();
        vector<vector<int>>adj(V);
        for(auto it:prerequisites){
            adj[it[1]].push_back(it[0]);
        }
        vector<int>indegree(V,0);
        for(int i=0;i<V;i++){
            for(auto it:adj[i]){
                indegree[it]++;
            }
        }
        queue<int>qu;
        for(int i=0;i<V;i++){
            if(indegree[i]==0)qu.push(i);
        }
        vector<int>topsort;
        while(!qu.empty()){
            int node=qu.front();
            qu.pop();
            topsort.push_back(node);
            for(int it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0){
                    qu.push(it);
                }
            }
        }
        if(topsort.size()!=V)return {};
        return topsort;
    }
};
