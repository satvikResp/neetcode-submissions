class Solution {
    vector<vector<int>> dir = {
        {-1, 0}, {1, 0}, {0, -1}, {0, 1}
    };

public:
    void dfs(vector<vector<int>>& grid,
             vector<vector<int>>& adj,
             int i, int j, int& node) {

        int n = grid.size();
        int m = grid[0].size();

        node++;

        // Mark current land as visited
        grid[i][j] = 2;

        for(auto it : dir) {
            int ni = i + it[0];
            int nj = j + it[1];

            if(ni >= 0 && ni < n && nj >= 0 && nj < m) {

                // 1 and 2 both represent land
                if(grid[ni][nj] == 1 || grid[ni][nj] == 2) {

                    int id = i * m + j;
                    int nid = ni * m + nj;

                    // Add each undirected edge only once
                    if(id < nid) {
                        adj[id].push_back(nid);
                        adj[nid].push_back(id);
                    }

                    // DFS only on unvisited land
                    if(grid[ni][nj] == 1) {
                        dfs(grid, adj, ni, nj, node);
                    }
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
                    dfs(grid, adj, i, j, node);
                }
            }
        }

        int degree = 0;

        for(auto it : adj) {
            degree += it.size();
        }

        int edges = degree / 2;

        return 4 * node - 2 * edges;
    }
};