
class Solution {
public:

    vector<vector<int>> adj;

    unordered_map<int, unordered_set<int>> prereqMap;

    unordered_set<int>& dfs(int node) {

        // Already calculated?
        if(prereqMap.count(node)) {
            return prereqMap[node];
        }

        // Create empty set
        prereqMap[node] = unordered_set<int>();

        // Explore direct prerequisites
        for(auto it : adj[node]) {

            auto& curr = dfs(it);

            // Add all prerequisites of current neighbour
            prereqMap[node].insert(curr.begin(), curr.end());
        }

        // Add current course itself
        prereqMap[node].insert(node);

        return prereqMap[node];
    }

    vector<bool> checkIfPrerequisite(
        int numCourses,
        vector<vector<int>>& prerequisites,
        vector<vector<int>>& queries
    ) {

        vector<vector<int>> adj(numCourses);

        for(auto it : prerequisites) {

            int u = it[0];
            int v = it[1];

            // Reverse direction
            adj[v].push_back(u);
        }

        this->adj = adj;

        vector<bool> ans;

        // Precompute prerequisites for every course
        for(int i = 0; i < numCourses; i++) {
            dfs(i);
        }

        // Answer queries
        for(auto it : queries) {

            int u = it[0];
            int v = it[1];

            ans.push_back(prereqMap[v].count(u));
        }

        return ans;
    }
};
