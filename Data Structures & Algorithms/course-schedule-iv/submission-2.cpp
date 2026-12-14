class Solution {
public:

    vector<unordered_set<int>> prereq;

    void dfs(int node, vector<vector<int>>& adj) {

        for(auto it : adj[node]) {

            // Already discovered this course
            if(prereq[node].count(it))
                continue;

            // Store reachable course
            prereq[node].insert(it);

            // Explore further courses
            dfs(it, adj);

            // Inherit all courses reachable from it
            for(auto x : prereq[it]) {
                prereq[node].insert(x);
            }
        }
    }

    vector<bool> checkIfPrerequisite(
        int n,
        vector<vector<int>>& prerequisites,
        vector<vector<int>>& queries
    ) {

        vector<vector<int>> adj(n);

        for(auto it : prerequisites) {
            adj[it[0]].push_back(it[1]);
        }

        prereq.resize(n);

        for(int i = 0; i < n; i++) {
            dfs(i, adj);
        }

        vector<bool> ans;

        for(auto q : queries) {
            int u = q[0];
            int v = q[1];

            ans.push_back(prereq[u].count(v));
        }

        return ans;
    }
};