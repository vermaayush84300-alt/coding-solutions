# Articulation Point

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given an undirected graph with **V** vertices.The graph is represented as a 2D array **edges[][]**, where each element edges[i] = [u, v] indicates an undirected edge between vertices u and v. Return all the articulation points (or cut vertices) in the graph. An articulation point is a vertex whose removal, along with all its connected edges, increases the number of connected components in the graph. 

- The given graph may be disconnected, i.e., it may consist of more than one connected component. 
- If no such point exists, return {-1}.

 **Examples :** 

```
Input: V = 5, edges[][] = [[0, 1], [1, 4], [4, 3], [4, 2], [2, 3]]

Output: [1, 4]
Explanation: Removing the vertex 1 or 4 will disconnects the graph as-
   
``` ```
Input: V = 4, edges[][] = [[0, 1], [0, 2]]
Output: [0]
Explanation: Removing the vertex 0 will increase the number of disconnected components to 3.  

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-30T06:35:19.451Z  

```cpp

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

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/articulation-point2616/1)