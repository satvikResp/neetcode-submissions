class Solution {
public:

    vector<vector<int>> dir = {
        {-1,0},
        {1,0},
        {0,-1},
        {0,1}
    };

    int dfs(vector<vector<int>>& grid,vector<vector<int>>& visited,int i, int j) {

        visited[i][j] = 1;

        int nodes = 0;

        for(auto it : dir) {

            int ni = i + it[0];
            int nj = j + it[1];

            // Outside grid OR water
            // Count exposed boundary
            if(ni < 0 || nj < 0 || ni >= grid.size() ||nj >= grid[0].size() ||grid[ni][nj] == 0) {

                nodes++;
            }

            // Move only to unvisited land
            else if(visited[ni][nj] == 0) {

                nodes += dfs(grid, visited, ni, nj);
            }
        }

        return nodes;
    }

    int islandPerimeter(vector<vector<int>>& grid) {

        vector<vector<int>> visited(
            grid.size(),
            vector<int>(grid[0].size(), 0)
        );

        int nodes = 0;

        for(int i = 0; i < grid.size(); i++) {

            for(int j = 0; j < grid[0].size(); j++) {

                if(grid[i][j] == 1 && visited[i][j] == 0) {

                    nodes += dfs(grid, visited, i, j);
                }
            }
        }

        return nodes;
    }
};