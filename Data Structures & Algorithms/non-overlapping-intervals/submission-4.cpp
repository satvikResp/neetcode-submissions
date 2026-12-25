class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        pair<int,int>curr={intervals[0][0],intervals[0][1]};
        int cnt=0;

        for(int i=1;i<intervals.size();i++){
            //check if overlapping
            if(curr.second>intervals[i][0]){
                //so we have to take the minimum interval or the one ending first
                if(curr.second>intervals[i][1]){
                    //so we tkae the new one
                    curr={intervals[i][0],intervals[i][1]};
                }
                //otherwise new one is not taken 


                cnt++; // ek to discard kiya hai to usko count kro
            }
            //if not overlapping then it means its starting after the prev end and ending after it so we take this new as curr
            else
            curr= curr={intervals[i][0],intervals[i][1]};
        }
        
      
        return cnt;
    }
};
