class Solution {
public:
    void dfs(vector<vector<int>>&adj,int n,vector<int>&visited){
        visited[n]=1;
        for(auto ngbr:adj[n]){
            if(!visited[ngbr])
            dfs(adj,ngbr,visited);
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);

        for(auto it:edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        int cnt=0;
        vector<int>visited(n,0);
        for(int i=0;i<n;i++){
            if(!visited[i]){
                dfs(adj,i,visited);
                cnt++;
            }
        }
        return cnt;
    }
};
