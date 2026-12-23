
class Solution {
public:
    void dfs(int node,vector<vector<int>>&adj,vector<bool>&visited){
        visited[node]=true;

        for(auto it:adj[node]){
            if(!visited[it]){
                dfs(it,adj,visited);
            }
        }
    }
    bool canTraverseAllPairs(vector<int>& nums) {
        int n=nums.size();

        vector<vector<int>>adj(nums.size());
        int node1=0;
        // for(int i=1;i<n;i++){
        //     if(__gcd(nums[node1],nums[i])>1){
        //         adj[node1].push_back(i);
        //     }
        //     if(__gcd(nums[i],nums[node1])>1){
        //         adj[i].push_back(node1);
        //     }
        //     node1=i;
        // }

        for(int i=0;i<n;i++){
            node1=i;
            for(int j=i+1;j<n;j++){
                if(__gcd(nums[node1],nums[j])>1){
                adj[node1].push_back(j);
                }
                if(__gcd(nums[node1],nums[j])>1){
                adj[j].push_back(node1);
                }
            }
        }


        vector<bool>visited(n,false);
        dfs(0,adj,visited);

        for(auto it:visited){
            if(it==false) return false;
        }
        return true;
    }
};