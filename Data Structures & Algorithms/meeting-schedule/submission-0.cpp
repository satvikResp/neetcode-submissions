/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        if(intervals.size()==0) return true;
        sort(intervals.begin(),intervals.end(),[](Interval a,Interval b ){
            if(a.start <b.start) return true;
            else if(a.start==b.start && a.end<b.end) return true;
            else
            return false;
        });
        Interval ivl(intervals[0].start,intervals[0].end);
        for(int i=1;i<intervals.size();i++){
            if(ivl.end > intervals[i].start){
                return false;
            }
            ivl.start=intervals[i].start;
            ivl.end=intervals[i].end;
        }

        return true;
    }
};
