class Solution {
public:
    const int MOD = 1e9 + 7;

    vector<int> s;
    vector<vector<pair<int,int>>> adj;
    vector<int> dp;

    vector<int> dijkstra(int n, int src) {
        vector<int> dist(n + 1, INT_MAX);

        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > pq;

        dist[src] = 0;
        pq.push({0, src});

        while(!pq.empty()) {
            int d = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            if(d > dist[node]) continue;

            for(auto it : adj[node]) {
                int adjNode = it.first;
                int weight = it.second;

                if(d + weight < dist[adjNode]) {
                    dist[adjNode] = d + weight;
                    pq.push({dist[adjNode], adjNode});
                }
            }
        }

        return dist;
    }

    int dfs(int node, int n) {
        if(node == n) return 1;

        if(dp[node] != -1) return dp[node];

        int ans = 0;

        for(auto it : adj[node]) {
            int next = it.first;

            if(s[next] < s[node]) {
                ans = (ans + dfs(next, n)) % MOD;
            }
        }

        return dp[node] = ans;
    }

    int countRestrictedPaths(int n, vector<vector<int>>& edges) {
        adj.resize(n + 1);

        for(auto& it : edges) {
            int u = it[0];
            int v = it[1];
            int wt = it[2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        s = dijkstra(n, n);

        dp.assign(n + 1, -1);

        return dfs(1, n);
    }
};