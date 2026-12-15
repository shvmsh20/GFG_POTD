int nodeLevel(vector<vector<int>>& adj, int x) {
        // code here
        if(x==0) return 0;
        queue<int> q;
        q.push(0);
        vector<bool> vis(adj.size(), false);
        vis[0] = true;
        int level = 1;
        while(!q.empty()){
            int n = q.size();
            while(n--){
                int u = q.front();
                q.pop();
                for(int v: adj[u]){
                    if(!vis[v]){
                        if(v==x){
                            return level;
                        }
                        q.push(v);
                        vis[v] = true;
                    }
                }
            }
            level++;
        }
        return -1;
    }