int findCheapestCost(int V, vector<vector<int>> &edges, int src, int dst,
                         int k) {
      // code here
      vector<vector<pair<int, int>>> adjList(V);
      vector<int> dist(V, 1e9);
      dist[src] = 0;
      queue<vector<int>> q;
      q.push({0, src, 0});
      //{steps,node,wt}

      for (auto &edge : edges) {
        int u = edge[0], v = edge[1], w = edge[2];
        adjList[u].push_back({v, w});
      }

      while (!q.empty()) {
        auto it = q.front();
        q.pop();
        int steps = it[0], node = it[1], cost = it[2];
        if (steps > k)
          break;
        for (auto &itt : adjList[node]) {
          int adjNode = itt.first, adjW = itt.second;
          if (cost + adjW < dist[adjNode]) {
            dist[adjNode] = cost + adjW;
            q.push({steps + 1, adjNode, cost + adjW});
          }
        }
      }
      return dist[dst] == 1e9 ? -1 : dist[dst];
    }