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
    int minMeetingRooms(vector<Interval>& intervals) {
        map<int,int>mymap;
        for(auto it:intervals){
            mymap[it.start]++;
            mymap[it.end]--;
        }
        int curr=0;
        int maxx=0;
        for(auto it:mymap){
            curr+=it.second;
            maxx=max(maxx,curr);
        }
        return maxx;
    }
};
