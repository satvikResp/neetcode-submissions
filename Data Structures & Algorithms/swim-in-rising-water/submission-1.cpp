
class Solution {
public:
    vector<vector<int>> dir = {{1,0},{-1,0},{0,1},{0,-1}};

    int swimInWater(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        // node -> {distance, neighbour node}
        unordered_map<int, vector<pair<int,int>>> adj(n*m);

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                int id = i*m+j;

                for(auto it : dir) {

                    int ni = i+it[0];
                    int nj = j+it[1];

                    if(ni >= 0 && nj >= 0 && ni < n && nj < m) {

                        int nid = ni*m+nj;

                        int distance = max(grid[i][j], grid[ni][nj]);

                        adj[id].push_back({distance, nid});
                    }
                }
            }
        }

        // {water level, node}
        priority_queue<pair<int,int>,
                       vector<pair<int,int>>,
                       greater<pair<int,int>>> minheap;

        vector<int> dist(n*m, INT_MAX);

        dist[0] = grid[0][0];

        minheap.push({grid[0][0], 0});

        while(!minheap.empty()) {

            int curr_water_level = minheap.top().first;
            int curr_node = minheap.top().second;

            minheap.pop();

            if(curr_water_level > dist[curr_node])
                continue;

            if(curr_node == n*m-1)
                return curr_water_level;

            for(auto ngbr : adj[curr_node]) {

                int distance = ngbr.first;
                int nid = ngbr.second;

                int new_water_level = max(curr_water_level, distance);

                if(new_water_level < dist[nid]) {

                    dist[nid] = new_water_level;

                    minheap.push({new_water_level, nid});
                }
            }
        }

        return -1;
    }
};
