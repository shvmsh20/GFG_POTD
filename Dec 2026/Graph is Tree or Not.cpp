class Solution {
  public:
bool isCycle(int u, int parent, unordered_map<int, vector<int>>& adj, vector<bool>& visited) {
        
        
        visited[u] = true;
        
        for (int& v : adj[u]) {
            
            if (v == parent) {
                continue;
            }
            
            if (visited[v] || isCycle(v, u, adj, visited)) {
                return true;
            }
        }
        
        return false;
    }
    bool isTree(int V, vector<vector<int>> &edges) {
        // code here
        
        if (V-1 != edges.size()) {
            return false;
        }
        unordered_map<int, vector<int>> adj;
        
        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        
        vector<bool> visited(V, false);
        
        if (isCycle(0, -1, adj, visited)) {
            return false;
        }
        
        for (int i = 0; i < V; i++) {
            if (!visited[i]) {
                return false;
            }
        }
        
        return true;
    }
};