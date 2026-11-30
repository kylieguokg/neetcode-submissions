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
        if (intervals.empty()){
            return 0;
        }

        sort(intervals.begin(), intervals.end(), 
            [](const Interval& a, const Interval& b) {
                return a.start < b.start;
            });
        
        priority_queue<int, vector<int>, greater<int>> minTimeRoomAvailable; 
        
        int meetingRooms = 1;
        minTimeRoomAvailable.push(intervals[0].end);
        for (int i = 1; i < intervals.size(); i++){
            if (intervals[i].start < minTimeRoomAvailable.top()){
                meetingRooms += 1;
            } else {
                minTimeRoomAvailable.pop();
            }
            minTimeRoomAvailable.push(intervals[i].end);
        }
        return meetingRooms;
    }
};

/**
[(0,40),(5,45),(41,42)]
**/
