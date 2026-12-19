class Solution {
public:
    // int dfs(vector<vector<int>>&adj,int root,unordered_set<int>&visited,int n,int depth){
    //     if(visited.size()==n)return depth;
    //     visited.insert(root);
    //     for(auto child:adj[root]){
    //         if(!visited.contains(child)){
    //             dfs(adj,child,visited,n,depth+1)
    //         }
    //     }
    // }
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        for(auto it:edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        unordered_map<int,int>height;
        for(int i=0;i<n;i++){

            int root=i;
            unordered_set<int>visited;
            queue<int>q;
            q.push(root);
            int level=0;
            while(!q.empty()){
               
                int num=q.size();
                while(num--){
                int curr=q.front();
                visited.insert(q.front());
                q.pop();
                

                for(auto ngbr:adj[curr]){
                    if(!visited.contains(ngbr)){
                        visited.insert(ngbr);
                        q.push(ngbr);
                    }
                }
                }
                level++;
                
            }
            height[i]=level;
        }
        int mini=INT_MAX;
        for(auto it:height){
            mini=min(mini,it.second);
        }
        vector<int>ans;
        for(auto it:height){
            if(it.second==mini){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};