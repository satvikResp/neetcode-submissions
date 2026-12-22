class DSU {
public:
    vector<int> parent;
    vector<int> rank;

    DSU(int n) {
        rank.resize(n, 0);
        parent.resize(n);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int find(int node) {
        if(parent[node] == node) return node;

        return parent[node] = find(parent[node]);
    }

    void unionByRank(int node1, int node2) {
        int parent1 = find(node1);
        int parent2 = find(node2);

        if(parent1 == parent2) return;

        if(rank[parent1] > rank[parent2]) {
            parent[parent2] = parent1;
        }
        else if(rank[parent1] < rank[parent2]) {
            parent[parent1] = parent2;
        }
        else {
            parent[parent2] = parent1;
            rank[parent1]++;
        }
    }
};

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        DSU dsu(points.size());
        
        int n = points.size();
        vector<vector<int>> edges;

        for(int i = 0; i < n; i++) {

            for(int j = i + 1; j < n; j++) {

                int wt = abs(points[i][0] - points[j][0]) +
                        abs(points[i][1] - points[j][1]);

                edges.push_back({wt, i, j});
            }
        }
        sort(edges.begin(),edges.end());
        int sum=0;
        int count=0;
        for(auto it:edges){
            int src=it[1];
            int dst=it[2];
            int wt=it[0];
            if(dsu.find(dst)!=dsu.find(src)){ 
                //diff parent means not connected 
                sum+=wt;
                dsu.unionByRank(src,dst);
                count++;
            }
            if(count == n - 1)
                    break;
            
        }
        return sum;
    }
};
