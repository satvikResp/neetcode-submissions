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
        if(node==parent[node]) return node;

        return parent[node]=find(parent[node]);
    }

    void Union(int x, int y) {

        int x_parent = find(x);
        int y_parent = find(y);

        if(x_parent == y_parent) {
            return;
        }

        if(rank[x_parent] > rank[y_parent]) {
            parent[y_parent] = x_parent;
        }
        else if(rank[x_parent] < rank[y_parent]) {
            parent[x_parent] = y_parent;
        }
        else {//rank equal hai 
            //ksii ko bhi parent bana do
            parent[y_parent] = x_parent;
            // and jsiko parent bnaya uska rank +1 krdo
            rank[x_parent]++;
        }
    }
};

class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {

        DSU dsu(n);
        int components = n;

        for(auto it:edges){

            int x = dsu.find(it[0]);
            int y = dsu.find(it[1]);

            if(x != y){
                dsu.Union(x,y);
                components--;
            }
        }

        return components;
    }
};