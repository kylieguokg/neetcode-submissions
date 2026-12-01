class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        
        // sort intervals
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b){
            return a[0] < b[0];
        });

        vector<vector<int>> result;
        for (const vector<int>& interval : intervals){
            if (!result.empty() && interval[0] <= result.back()[1]){
                result[result.size() - 1] = {
                    result.back()[0],
                    max(result.back()[1],
                    interval[1])
                };
            } else {
                result.push_back(interval);
            }
        }
        return result;
        
    }
};
