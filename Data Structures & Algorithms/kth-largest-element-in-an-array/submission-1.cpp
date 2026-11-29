class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> sorted;

        for (int num : nums){
            sorted.push(num);
            if (sorted.size() > k){
                sorted.pop();
            }
        }
        return sorted.top();
    }
};
