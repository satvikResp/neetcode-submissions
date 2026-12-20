class DSU{
    public:

    vector<int>parent;
    vector<int>rank;

    DSU(int n){
        parent.resize(n);
        rank.resize(n,0);

        for(int i=0;i<n;i++){
            parent[i]=i;
        }
    }

    int find(int node){
        if(parent[node]==node){
            return node;
        }
        return parent[node]=find(parent[node]);
    }

    void unionSet(int node1,int node2){
        int parent_node1=find(node1);
        int parent_node2=find(node2);
        if(rank[parent_node1]>rank[parent_node2]){
            parent[parent_node2]=parent_node1;
        }
        else if(rank[parent_node2]>rank[parent_node1]){
            parent[parent_node1]=parent_node2;
        }
        else{
            parent[parent_node2]=parent_node1;
            rank[parent_node1]++;
        }
    }
};
class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
                if(edges.size() != n - 1) {
            return false;
        }
        DSU dsu(n);
        for(auto it:edges){
            int parent1=dsu.find(it[0]);
            int parent2=dsu.find(it[1]);
            if(parent1==parent2) return false;

            dsu.unionSet(it[0],it[1]);
        }
        return true;
    }
};
