class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses,
                                     vector<vector<int>>& prerequisites,
                                     vector<vector<int>>& queries) {
        unordered_map<int, vector<int>> adj;
        vector<int> indegree(numCourses, 0);
        for (auto &edge : prerequisites) {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            indegree[v]++;
        }

        queue<int> que;
        for (int i = 0; i < numCourses; i++) {
            if (!indegree[i]) {
                que.push(i);
            }
        }

        // Map from the node as key to the set of prerequisite nodes.
        unordered_map<int, unordered_set<int>> mp;
        while (!que.empty()) {
            int node = que.front();
            que.pop();

            for (auto &ngbr : adj[node]) {
                // Add node and prerequisite of node to the prerequisites of adj
                mp[ngbr].insert(node);
                for (auto &prereq : mp[node]) { //worst case , it has V prerequisites - O(V) time
                    mp[ngbr].insert(prereq);
                }

                indegree[ngbr]--;
                if (!indegree[ngbr]) {
                    que.push(ngbr);
                }
            }
        }
        // dekh ye jo while loop hai jsime hum ek node lere hai uske ngbr ke map me us node ko preq req dal rhe hai and as phle node ka to nhi hoga preq req to vo to loop nhi chla pr ab jese exmaple me 3 process hogya phir 2 ki baari ayi ...uska ngbr hai 1 to 1 ke map me pre req 2 dal diya and phir humne 2 ke preq dalne hai 1 me ...kese dalenge map of 2 jisme uske pre req hai usko travel krke and vo bhi dal diye ... phir ngbr ki degreee km ki to 1 i baari ayi and ase krte krete sabke pre req map me store ho gye ... then noramlly search kr lenge hum ki ksii node ka pre req hai to shi hai agr nhi hua to false dedo
        // while(!que.empty()){
        //     int curr=que.front();
        //     que.pop();
        //     for(auto ngbr:adj[curr]){    //3->2
        //         mp[ngbr].insert(curr); // map : 2-> ka pre req 3 dal diya
        //         for(auto prereq:mp[curr]){    // ab  humne jo 3 ke pre requisited hai vo bhi dalne hai 2 ke andr 
        //             mp[ngbr].insert(prereq);  
        //         }
        //         indegree[ngbr]--; // mtlb ab 3 hum remove krrhe hai to ngbr jo hai uski indegree kam hogi
        //         if (!indegree[ngbr]) {
        //             que.push(ngbr);
        //         }
                
        //     }
            
        // }
        int Q = queries.size();
        vector<bool> result(Q, false);
        for (int i = 0; i < Q; i++) {
            int src  = queries[i][0];
            int dest = queries[i][1];

            bool isReachable = mp[dest].contains(src);
            result[i] = isReachable;
        }

        return result;
    }
};