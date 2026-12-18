class Solution {
public:
    int INF=2147483647;
    vector<vector<int>>directions{{-1,0},{1,0},{0,-1},{0,1}};
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int,int>>q;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }
        int distance=0;
        while(!q.empty()){
            distance++;
            int n=q.size();
            for(int k=0;k<n;k++){
                int i=q.front().first;
                int j=q.front().second;
                q.pop();
                for(auto it:directions){
                    int ni=i+it[0];
                    int nj=j+it[1];

                    if(ni>=0 && nj>=0 && ni<grid.size() && nj<grid[0].size() && grid[ni][nj]!=-1 && grid[ni][nj]!=0 && grid[ni][nj]==INF){
                    grid[ni][nj]=distance;
                    q.push({ni,nj});
                    }
                }
            }
        }
        
    }
};


