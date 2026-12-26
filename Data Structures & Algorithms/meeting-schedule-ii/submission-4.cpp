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
        sort(intervals.begin(), intervals.end(),
        [](Interval &a, Interval &b) {
            return a.start < b.start;
        });

        priority_queue<int, vector<int>, greater<int>> pq;

        for(auto it : intervals) {

            if(!pq.empty() && it.start >= pq.top()) {
                pq.pop();
            }

            pq.push(it.end);
        }

        return pq.size();
    }
};
