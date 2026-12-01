class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        
        // sort intervals
        sort(intervals.begin(), intervals.end());

        int write = 0;
        for (int read = 1; read < intervals.size(); read++){
            auto& readInterval = intervals[read];
            auto& writeInterval = intervals[write];
            if (readInterval[0] <= writeInterval[1]){
                writeInterval[1] = max(writeInterval[1],
                    readInterval[1]);
            } else {
                intervals[++write] = readInterval;
            }
        }

        intervals.resize(write + 1);
        return intervals;
        
    }
};
