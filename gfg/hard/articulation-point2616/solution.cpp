
class Solution {
    void dfs(int u, int parent,
             vector<vector<int>>& adj,
             vector<int>& tin,
             vector<int>& low,
             vector<int>& vis,
             vector<int>& mark,
             int& timer) {

        vis[u] = 1;
        tin[u] = low[u] = timer++;

        int children = 0;

        for (int v : adj[u]) {

            if (v == parent)
                continue;

            if (!vis[v]) {
                children++;

                dfs(v, u, adj, tin, low, vis, mark, timer);

                low[u] = min(low[u], low[v]);

                if (parent != -1 && low[v] >= tin[u])
                    mark[u] = 1;
            }
            else {
                low[u] = min(low[u], tin[v]);
            }
        }

        if (parent == -1 && children > 1)
            mark[u] = 1;
    }

public:
    vector<int> articulationPoints(int V,
                                   vector<vector<int>>& edges) {

        vector<vector<int>> adj(V);

        for (auto& e : edges) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> tin(V, -1), low(V, -1);
        vector<int> vis(V, 0), mark(V, 0);

        int timer = 0;

        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                dfs(i, -1, adj, tin, low, vis, mark, timer);
            }
        }

        vector<int> ans;

        for (int i = 0; i < V; i++) {
            if (mark[i])
                ans.push_back(i);
        }

        if (ans.empty())
            return {-1};

        return ans;
    }
};
