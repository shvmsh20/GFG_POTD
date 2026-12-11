int dfs(int u, vector<vector<int>>& adj, vector<int> &vis){
        vis[u] = 1;
        int res = 0;
        for(int v: adj[u]){
            if(!vis[v]){
                res = max(res, 1+dfs(v, adj, vis));
            }
        }
        return res;
    }
    int diameter(vector<vector<int>>& adj) {
        // Code here
        int n = adj.size(), res = 0;
        queue<int> q;
        q.push(0);
        vector<int> vis(n);
        vis[0] = 1;
        int farthestNode = 0;
        while(!q.empty()){
            int m = q.size();
            farthestNode = q.front();
            for(int i=0; i<m; i++){
                int u = q.front();
                q.pop();
                for(int v: adj[u]){
                    if(!vis[v]){
                        vis[v] = 1;
                        q.push(v);
                    }
                }
            }
        }
        for(int i=0; i<n; i++){
            vis[i] = 0;
        }
        return dfs(farthestNode, adj, vis);
    }