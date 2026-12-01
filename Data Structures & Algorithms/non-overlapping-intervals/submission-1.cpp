class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {

        sort(intervals.begin(), intervals.end());

        vector<vector<int>> mergedIntervals;

        int minRemoveCount = 0;
        for (auto& interval : intervals){
            if (!mergedIntervals.empty() && interval[0] < mergedIntervals.back()[1] ){  
                if (interval[1] <
                    mergedIntervals.back()[1]){
                        mergedIntervals.back() = interval;
                    }
                minRemoveCount++;
            } else {
                mergedIntervals.push_back(interval);
            }
        }
        return minRemoveCount;
    }
};
