class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {

        // Intervals ko starting point ke according sort karo
        sort(intervals.begin(), intervals.end());

        // Queries ko sort karo, original index bhi preserve karo
        vector<pair<int,int>> q;

        for(int i = 0; i < queries.size(); i++) {
            q.push_back({queries[i], i});
        }

        sort(q.begin(), q.end());

        // Min heap: {interval size, ending point}
        priority_queue<pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>> minheap;

        vector<int> ans(queries.size(), -1);

        int i = 0;

        for(auto &it : q) {

            int currQuery = it.first;
            int idx = it.second;

            // Current query ko cover karne wale intervals heap mein daalo
            while(i < intervals.size() &&
                  intervals[i][0] <= currQuery) {

                int size = intervals[i][1] - intervals[i][0] + 1;

                minheap.push({size, intervals[i][1]});
                i++;
            }

            // Jo intervals current query ko cover nahi kar sakte unhe hatao
            while(!minheap.empty() &&
                  minheap.top().second < currQuery) {

                minheap.pop();
            }

            // Minimum size wala valid interval answer hoga
            if(!minheap.empty()) {
                ans[idx] = minheap.top().first;
            }
        }

        return ans;
    }
};