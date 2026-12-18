class Solution {
public:
    vector<vector<int>>dir={{-1,0},{1,0},{0,1},{0,-1}};
    void dfs(vector<vector<char>>& grid,int i,int j){
        grid[i][j]='#';
        for(int k=0;k<dir.size();k++){
            int ni=i+dir[k][0];
            int nj=j+dir[k][1];

            if(ni>=0 && ni<grid.size() && nj>=0 && nj<grid[0].size() && grid[ni][nj]=='1'){
                dfs(grid,ni,nj);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int islands=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]=='1'){
                    islands++;
                    dfs(grid,i,j);
                }
            }
        }
        return islands;
    }
};
