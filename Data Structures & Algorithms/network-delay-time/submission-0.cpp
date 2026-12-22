class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>>adj(n+1);
        for(auto it:times){
            adj[it[0]].push_back({it[1],it[2]});
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,k});
        vector<int>dist(n+1,1e8);
        dist[k]=0;
        int ans=1;
        while(!pq.empty()){
            auto[dis,node]=pq.top();
            pq.pop();
            for(auto it:adj[node]){
                int adjNode=it.first;
                int wgt=it.second;
                if(dis+wgt<dist[adjNode]){
                    dist[adjNode]=dis+wgt;
                    pq.push({dist[adjNode],adjNode});
                }
            }
        }
        for(int i=1;i<n+1;i++){
            if(dist[i]>=1e8)return -1;
            ans=max(ans,dist[i]);
        }
        return ans;
    }
};
