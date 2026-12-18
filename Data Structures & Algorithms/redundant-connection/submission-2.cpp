class Solution {
public:
    bool dfs(vector<vector<int>>& adj, vector<int>& visited, int node, int target) {

        if(node == target) {
            return true;
        }

        visited[node] = 1;

        for(auto ngbr : adj[node]) {
            if(visited[ngbr] == 0) {
                if(dfs(adj, visited, ngbr, target)) {
                    return true;
                }
            }
        }

        return false;
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {

        int n = edges.size();

        vector<vector<int>> adj(n+1);

        for(auto it : edges) {

            int u = it[0];
            int v = it[1];

            vector<int> visited(n+1, 0);

            // Check whether u and v are already connected
            if(dfs(adj, visited, u, v)) {
                return {u, v};
            }

            // No existing path, safely insert the edge
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        return {};
    }
};