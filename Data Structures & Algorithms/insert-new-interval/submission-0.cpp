class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {

        intervals.push_back(newInterval);

        sort(intervals.begin(), intervals.end());

        vector<vector<int>> ans;

        for(auto it : intervals) {
            if(!ans.empty() && ans.back()[1] >= it[0]) {
                ans.back()[1] = max(ans.back()[1], it[1]);
            }
            else {
                ans.push_back(it);
            }
        }

        return ans;
    }
};