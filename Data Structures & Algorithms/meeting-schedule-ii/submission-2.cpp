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
            [](const Interval& a, const Interval& b) {
                return a.start < b.start;
            });
        
        priority_queue<int, vector<int>, greater<int>> roomEndTimes; 
        
        for (int i = 0; i < intervals.size(); i++){
            if (!roomEndTimes.empty() && intervals[i].start >= roomEndTimes.top()) {
                // use an existing room
                roomEndTimes.pop();
            }
            roomEndTimes.push(intervals[i].end);
        }
        return roomEndTimes.size();
    }
};

/**
[(0,40),(5,45),(41,42)]
**/
