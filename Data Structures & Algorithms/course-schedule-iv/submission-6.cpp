class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        
        //adj list
        vector<vector<int>>adj(numCourses);
        vector<int>indegree(numCourses);
         unordered_set<int> visited;
        for(auto it:prerequisites){
            indegree[it[1]]++;
            adj[it[0]].push_back(it[1]);    
        }

        queue<int> q;

        for (int i = 0; i < numCourses; i++) {
            if (!indegree[i]) {
                q.push(i);
            }
        }
       vector<unordered_set<int>>set_req(numCourses);
       while(!q.empty()){
       int curr = q.front();
q.pop();

for(auto ngbr : adj[curr]) {
    set_req[ngbr].insert(curr);

    for(auto preq : set_req[curr]) {
        set_req[ngbr].insert(preq);
    }

    indegree[ngbr]--;

    if(!indegree[ngbr]) {
        q.push(ngbr);
    }
}
       
       }
        vector<bool>result(queries.size(),false);
        for(int i=0;i<queries.size();i++){
            int src  = queries[i][0];
            int dest = queries[i][1];
            bool isReachable=set_req[dest].contains(src);
            result[i]=isReachable;
        }
         return result;
    }
};