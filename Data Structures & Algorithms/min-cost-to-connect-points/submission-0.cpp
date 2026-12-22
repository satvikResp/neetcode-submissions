
class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {

        int n = points.size();
        int sum = 0;
        int count = 0;

        // {weight, node}
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> minheap;

        minheap.push({0, 0});

        vector<int> visited(n, 0);

        while (!minheap.empty()) {

            int wt = minheap.top()[0];
            int node = minheap.top()[1];

            minheap.pop();

            if (visited[node]) {
                continue;
            }

            visited[node] = 1;
            count++;
            sum += wt;

            for (int j = 0; j < n; j++) {

                if (!visited[j]) {

                    int dist = abs(points[node][0] - points[j][0]) +
                               abs(points[node][1] - points[j][1]);

                    minheap.push({dist, j});
                }
            }

            if (count == n) {
                break;
            }
        }

        return sum;
    }
};
