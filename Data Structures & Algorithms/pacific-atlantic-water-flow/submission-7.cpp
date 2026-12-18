class Solution {
public:
    vector<vector<int>> dir = {
        {-1,0}, {1,0}, {0,1}, {0,-1}
    };

    int dfs_pacific(vector<vector<int>>& heights, int i, int j,
                    vector<vector<int>>& visited) {

        if(i == 0 || j == 0) return 1;

        visited[i][j] = 1;

        for(auto it : dir) {
            int ni = i + it[0];
            int nj = j + it[1];

            if(ni >= 0 && ni < heights.size() &&
               nj >= 0 && nj < heights[0].size() &&
               heights[i][j] >= heights[ni][nj] &&
               !visited[ni][nj]) {

                if(dfs_pacific(heights, ni, nj, visited)) {
                    return 1;
                }
            }
        }

        return 0;
    }

    int dfs_atlantic(vector<vector<int>>& heights, int i, int j,
                     vector<vector<int>>& visited) {

        if(i == heights.size()-1 ||
           j == heights[0].size()-1) return 1;

        visited[i][j] = 1;

        for(auto it : dir) {
            int ni = i + it[0];
            int nj = j + it[1];

            if(ni >= 0 && ni < heights.size() &&
               nj >= 0 && nj < heights[0].size() &&
               heights[i][j] >= heights[ni][nj] &&
               !visited[ni][nj]) {

                if(dfs_atlantic(heights, ni, nj, visited)) {
                    return 1;
                }
            }
        }

        return 0;
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {

        int rows = heights.size();
        int cols = heights[0].size();

        vector<vector<int>> pacific(rows, vector<int>(cols, 0));
        vector<vector<int>> atlantic(rows, vector<int>(cols, 0));

        // Pacific boundaries
        for(int j = 0; j < cols; j++) {
            pacific[0][j] = 1;
        }

        for(int i = 0; i < rows; i++) {
            pacific[i][0] = 1;
        }

        // Atlantic boundaries
        for(int j = 0; j < cols; j++) {
            atlantic[rows-1][j] = 1;
        }

        for(int i = 0; i < rows; i++) {
            atlantic[i][cols-1] = 1;
        }

        // Pacific check
        for(int i = 1; i < rows; i++) {
            for(int j = 1; j < cols; j++) {

                vector<vector<int>> visited(rows, vector<int>(cols, 0));

                pacific[i][j] = dfs_pacific(heights, i, j, visited);
            }
        }

        // Atlantic check
        for(int i = 0; i < rows-1; i++) {
            for(int j = 0; j < cols-1; j++) {

                vector<vector<int>> visited(rows, vector<int>(cols, 0));

                atlantic[i][j] = dfs_atlantic(heights, i, j, visited);
            }
        }

        vector<vector<int>> ans;

        for(int i = 0; i < rows; i++) {
            for(int j = 0; j < cols; j++) {

                if(pacific[i][j] == 1 && atlantic[i][j] == 1) {
                    ans.push_back({i,j});
                }
            }
        }

        return ans;
    }
};