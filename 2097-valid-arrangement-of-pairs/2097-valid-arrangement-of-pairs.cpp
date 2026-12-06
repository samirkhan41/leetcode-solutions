
class Solution {
public:
    unordered_map<int, vector<int>> adj;
    vector<vector<int>> ans;

    void dfs(int node) {
        while (!adj[node].empty()) {
            int next = adj[node].back();
            adj[node].pop_back();

            dfs(next);

            ans.push_back({node, next});
        }
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, int> degree;

        for (auto &p : pairs) {
            adj[p[0]].push_back(p[1]);

            degree[p[0]]++;
            degree[p[1]]--;
        }

        int start = pairs[0][0];

        for (auto &it : degree) {
            if (it.second == 1) {
                start = it.first;
                break;
            }
        }

        dfs(start);

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
