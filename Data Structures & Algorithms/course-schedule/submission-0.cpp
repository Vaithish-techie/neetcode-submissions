class Solution {
public:
    bool canFinish(int V, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(V);
        for(auto it:prerequisites){
            adj[it[1]].push_back(it[0]);
        }
        vector<int>indegree(V,0);
        queue<int>qu;
        for(int i=0;i<V;i++){
            for(auto it:adj[i]){
                indegree[it]++;
            }
        }
        for(int i=0;i<V;i++){
            if(indegree[i]==0)qu.push(i);
        }
        vector<int>course;
        while(!qu.empty()){
            int node = qu.front();
            qu.pop();
            course.push_back(node);
            for(auto it:adj[node]){
                indegree[it]--;
                if(indegree[it]==0){
                    qu.push(it);
                }
            }
        }
        if(course.size()==V)return true;
        else return false;
    }
};
