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
private:
    struct IntervalSort {
        bool operator()(const Interval& a, const Interval& b) const {
            return a.start > b.start;
        }
    };

public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        if (intervals.size() < 2){
            return true;
        }

        // sort by meeting start time
        priority_queue<Interval, vector<Interval>, IntervalSort> sortedIntervals(intervals.begin(), intervals.end());

        Interval prevInterval = sortedIntervals.top();
        sortedIntervals.pop();

        while (!sortedIntervals.empty()){
            Interval curInterval = sortedIntervals.top();
            sortedIntervals.pop();

            if (curInterval.start < prevInterval.end){
                return false;
            }

            prevInterval = curInterval;
        }

        return true;
        
    }
};
