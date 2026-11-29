class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int taskCount[26] = {};
        for (char task : tasks){
            taskCount[task - 'A']++;
        }

        priority_queue<int> maxHeap;
        for (int count : taskCount){
            if (count > 0){
                maxHeap.push(count);
            }
        }

        int minTime = 0;
        while (!maxHeap.empty()){
            vector<int> remaining;
            int executed = 0;

            for (int i = 0; i <= n && !maxHeap.empty(); i++){
                int count = maxHeap.top();
                maxHeap.pop();

                executed++;

                if (count > 1){
                    remaining.push_back(count - 1);
                }
            }

            for (int count : remaining){
                maxHeap.push(count);
            }

            minTime += maxHeap.empty() ? executed : n + 1;
        }
        return minTime;
    }
};
