class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {

        bool addedNewInterval = false;
        for (int i = 0; i < intervals.size(); i++){
            // add new interval
            if (newInterval[0] < intervals[i][0]){
                intervals.insert(intervals.begin() + i, newInterval);
                addedNewInterval = true;
                cout << "meow " << i << "\n";
                break;
            } 
        }
        if (!addedNewInterval){
            intervals.push_back(newInterval);
        }

        // merge intervals
        vector<vector<int>> result;

        for (const auto& interval : intervals) {
            if (!result.empty() &&
                interval[0] <= result.back()[1]) {

                result.back()[1] = max(
                    result.back()[1], interval[1]
                );
            } else {
                result.push_back(interval);
            }
        }

        return result;
    }
};
