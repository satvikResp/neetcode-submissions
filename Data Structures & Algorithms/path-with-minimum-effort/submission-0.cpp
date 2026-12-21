class Solution {
public:                   // down   up   right left
    vector<vector<int>>dir={{1,0},{-1,0},{0,1},{0,-1}};
    int minimumEffortPath(vector<vector<int>>& heights) {
        int nodes=heights.size()*heights[0].size();  //total nodes;
        unordered_map<int,vector<pair<int,int>>>adj(nodes);  // node->distancne , destination

        for(int i=0;i<heights.size();i++){
            for(int j=0;j<heights[0].size();j++){
                int node_id=i*heights[0].size()+j;
                
                for(auto it:dir){
                    int new_i=i+it[0];
                    int new_j=j+it[1];
                    int new_node_id=new_i*heights[0].size()+new_j;
                    if(new_i>=0 && new_j>=0 && new_i<heights.size() && new_j<heights[0].size()){
                        int distance= abs(heights[i][j] -heights[new_i][new_j]);
                        adj[node_id].push_back({distance,new_node_id});
                        adj[new_node_id].push_back({distance,node_id});
                    }
                }
            }
        }

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>minheap; //distance ,node
        vector<int>result(nodes,INT_MAX);
        result[0]=0;
        minheap.push({0,0*heights[0].size()+0}); //source node is stroed like this -> 0 {distance} ,node
        while(!minheap.empty()){
            int curr_node=minheap.top().second;
            int weight=minheap.top().first;
            minheap.pop();
            if(result[curr_node]<weight){
                continue;
            }
            for(auto it:adj[curr_node]){
                int ngbr_node=it.second;
                int ngbr_wt=it.first;

                int distance = max(ngbr_wt, weight);
                if(distance<result[ngbr_node]){
                    result[ngbr_node]=distance;
                    minheap.push({distance,ngbr_node});
                }
            }
        }
        return result[nodes-1];
    }
};