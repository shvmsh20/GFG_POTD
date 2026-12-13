int solve(int u, int currDepth, vector<vector<int>>& adj, 
    vector<int> &dist, vector<bool> &vis){
        if(vis[u] && dist[u]!=-1){
            return currDepth-dist[u];
        }
        vis[u] = true;
        dist[u] = currDepth;
        int res = -1;
        if(adj[u].size()){
            res = solve(adj[u][0], currDepth+1, adj, dist, vis);
        }
        dist[u] = -1;
        return res;
        
    }
    int longestCycle(vector<vector<int>>& adj) {
        // code here
        int n = adj.size();
        vector<int> dist(n, -1);
        vector<bool> vis(n, false);
        int res = -1;
        for(int i=0; i<n; i++){
            if(!vis[i]){
                res = max(res, solve(i, 0, adj, dist, vis));
            }
        }
        return res;
    }