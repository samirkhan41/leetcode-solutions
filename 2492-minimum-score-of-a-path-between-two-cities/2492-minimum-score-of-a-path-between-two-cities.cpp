
class Solution {
public:
    int minScore(int n, vector<vector<int>>& roads) {
        vector<vector<pair<int, int>>> adj(n + 1);

        for (auto &r : roads) {
            int u = r[0];
            int v = r[1];
            int w = r[2];

            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
        }

        vector<bool> visited(n + 1, false);

        int ans = INT_MAX;

        function<void(int)> dfs = [&](int node) {
            visited[node] = true;

            for (auto [neighbour, distance] : adj[node]) {
                ans = min(ans, distance);

                if (!visited[neighbour]) {
                    dfs(neighbour);
                }
            }
        };

        dfs(1);

        return ans;
    }
};
