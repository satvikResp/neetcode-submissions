class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {

        unordered_map<int, vector<pair<int,int>>> adj(n);

        for(auto it : flights) {
            adj[it[0]].push_back({it[2], it[1]});
        }

        // {cost, node, flightsUsed}
        priority_queue<
            vector<int>,
            vector<vector<int>>,
            greater<vector<int>>
        > minheap;

        // result[node][flightsUsed] = minimum cost
        vector<vector<int>> result(n, vector<int>(k + 2, INT_MAX));

        result[src][0] = 0;

        minheap.push({0, src, 0});

        while(!minheap.empty()) {

            int weight = minheap.top()[0];
            int node = minheap.top()[1];
            int stops = minheap.top()[2];

            minheap.pop();

            if(weight > result[node][stops]) {
                continue;
            }

            if(stops == k + 1) {
                continue;
            }

            for(auto it : adj[node]) {

                int ngbr = it.second;
                int wt = it.first;

                int distance = weight + wt;
                int newStops = stops + 1;

                if(distance < result[ngbr][newStops]) {

                    result[ngbr][newStops] = distance;

                    minheap.push({distance, ngbr, newStops});
                }
            }
        }

        int ans = INT_MAX;

        for(int i = 0; i <= k + 1; i++) {
            ans = min(ans, result[dst][i]);
        }

        if(ans == INT_MAX) return -1;

        return ans;
    }
};