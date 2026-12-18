class Solution {
public:
    int dfs(vector<vector<int>>& grid, int i, int j) {

        int n = grid.size();
        int m = grid[0].size();

        // Out of bounds or water
        if(i < 0 || i >= n || j < 0 || j >= m ||
           grid[i][j] == 0) {
            return 1;
        }

        // Already visited land
        if(grid[i][j] == 2) {
            return 0;
        }

        // Mark visited
        grid[i][j] = 2;

        int perimeter = 0;

        perimeter += dfs(grid, i-1, j);
        perimeter += dfs(grid, i+1, j);
        perimeter += dfs(grid, i, j-1);
        perimeter += dfs(grid, i, j+1);

        return perimeter;
    }

    int islandPerimeter(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(grid[i][j] == 1) {
                    return dfs(grid, i, j);
                }
            }
        }

        return 0;
    }
};