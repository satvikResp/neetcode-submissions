class Solution {
public:
    bool dfs(int n,vector<int>& visited,vector<vector<int>> &adj,int parent){
        visited[n]=true;

        for(auto ngbr:adj[n]){
            if(!visited[ngbr]){
                if(dfs(ngbr,visited,adj,n)) return true; //cycle exists
            }
            else if(ngbr!=parent) return true; //cycle exists

        }
        return false;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        //adj list creation
        vector<vector<int>>adj(n);
        for(auto it:edges){
        adj[it[0]].push_back(it[1]);
        adj[it[1]].push_back(it[0]);
        }

        vector<int>visited(n,0);

        if(dfs(0,visited,adj,-1)) return false; //cycle exist and its not a valid tree
            
        
        for(int i=0;i<n;i++){
        if(visited[i]==0) return false;
    }
    return true;
    }

    
    
};
