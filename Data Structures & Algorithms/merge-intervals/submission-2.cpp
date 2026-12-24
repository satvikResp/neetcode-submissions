class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>>ans;
        sort(intervals.begin(),intervals.end());
        for(auto &it:intervals){
            if(!ans.empty() && ans.back()[1]>=it[0]){ //merge
                ans.back()[1]=max(ans.back()[1],it[1]);
            }
            else{//push
            ans.push_back(it);
            }
        }
        return ans;
    }
};
