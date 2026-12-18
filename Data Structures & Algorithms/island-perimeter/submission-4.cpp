class Solution {
public:
    vector<vector<int>> dir = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

    void dfs(vector<vector<int>>& adj, int i, int j,
             vector<vector<int>>& grid, int &node) {

        node++;
        grid[i][j] = 2;

        for(auto it : dir) {
            int temp_i = i + it[0];
            int temp_j = j + it[1];

            if(temp_i >= 0 && temp_i < grid.size() &&
               temp_j >= 0 && temp_j < grid[0].size() &&
               (grid[temp_i][temp_j] == 1 || grid[temp_i][temp_j] == 2)) {

                int id = i * grid[0].size() + j;
                int nid = temp_i * grid[0].size() + temp_j;

                if(id < nid) {
                    adj[id].push_back(nid);
                    adj[nid].push_back(id);
                }

                if(grid[temp_i][temp_j] == 1) {
                    dfs(adj, temp_i, temp_j, grid, node);
                }
            }
        }
    }

    int islandPerimeter(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        int node = 0;

        vector<vector<int>> adj(n * m);

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(grid[i][j] == 1) {
                    dfs(adj, i, j, grid, node);
                }
            }
        }

        int degree = 0;

        for(auto it : adj) {
            degree += it.size();
        }

        int edges = degree / 2;

        int perimeter = 4 * node - 2 * edges;

        return perimeter;
    }
};