#include <bits/stdc++.h>
using namespace std;

class Solution {
    void dfs(int node, vector<vector<int>>& adj,
             vector<bool>& visited) {
        visited[node] = true;
        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                dfs(neighbor, adj, visited);
            }
        }
    }

public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if (edges.size() != n - 1) return false;

        vector<vector<int>> adj(n);
        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<bool> visited(n, false);
        dfs(0, adj, visited);

        for (bool v : visited) {
            if (!v) return false;
        }
        return true;
    }
};