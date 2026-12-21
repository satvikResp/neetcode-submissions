
class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();

        vector<int> indegree(n + 1, 0);
        vector<vector<int>> adj(n + 1);

        for(auto& edge : edges) {
            int u = edge[0], v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);

            indegree[u]++;
            indegree[v]++;
        }

        queue<int> que;

        for(int i = 1; i <= n; i++) {
            if(indegree[i] == 1)
                que.push(i);
        }

        while(!que.empty()) {
            int u = que.front();
            que.pop();

            indegree[u] = 0;

            for(int v : adj[u]) {
                if(indegree[v] > 0) {
                    indegree[v]--;

                    if(indegree[v] == 1)
                        que.push(v);
                }
            }
        }

        for(int i = n - 1; i >= 0; i--) {
            int u = edges[i][0];
            int v = edges[i][1];

            if(indegree[u] > 0 && indegree[v] > 0)
                return {u, v};
        }

        return {};
    }
};
