class Solution {
public:
    bool bfs(int n,int parent,vector<vector<int>> &adj,vector<int> &visited){
        queue<pair<int,int>>q;
        q.push({n,parent});
        visited[n] = 1;
        while(!q.empty()){
            auto curr=q.front();
            q.pop();

            //neighbours pe jao
            for(auto it:adj[curr.first]){
                if(!visited[it]){
                    visited[it]=1;
                    q.push({it,curr.first});
                }
                else if(it!=curr.second){
                    return true;//cycle exist kyunki    it sirf parent se hi nhi kisi aur node se bhi accessible hai 
                }
            }
        }
        return false;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        vector<int>visited(n,0);
        for(int i=0; i<edges.size(); i++) {

            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        //check cycle using bfs
        if(bfs(0,-1,adj,visited)) return false;

        //check connectivity
        for(auto it:visited){
            if(it==0){
                return false;
            }
        }
    return true;
    }
};
