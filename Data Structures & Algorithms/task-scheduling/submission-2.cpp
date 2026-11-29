class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int taskCount[26] = {};
        int maxFreq = 0;
        for (char task : tasks){
            taskCount[task - 'A'] += 1;
            maxFreq = max(taskCount[task - 'A'], maxFreq);
        }

        int maxCount = 0;
        for (int count : taskCount){
            if (count == maxFreq){
                maxCount += 1;
            }
        }

        return max(
            static_cast<int>(tasks.size()),
            (maxFreq - 1) * (n + 1) + maxCount
        );
    }
};
