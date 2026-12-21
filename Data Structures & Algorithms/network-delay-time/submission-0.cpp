class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
       unordered_map<int, vector<pair<int,int>>>adj(n+1);

        for(auto it:times){
            adj[it[0]].push_back({it[1],it[2]});// source->destination,weight
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>minheap;//weight,node
        minheap.push({0,k});
   
        vector<int>result(n+1,INT_MAX);
        result[k]=0;
        while(!minheap.empty()){
          
            int node=minheap.top().second;
            int weight=minheap.top().first;
            minheap.pop();
            if(weight > result[node]){
                continue;
            }
            for(auto it:adj[node]){
                int wt=it.second;
                int nd=it.first;
                if(wt+weight<result[nd]){
                    result[nd]=wt+weight;
                    minheap.push({wt+weight,nd});
                }
            }
        }
            int ans = 0;

        for(int i = 1; i <= n; i++){
            if(result[i] == INT_MAX){
                return -1;
            }

            ans = max(ans, result[i]);
        }

        return ans;
    }
};