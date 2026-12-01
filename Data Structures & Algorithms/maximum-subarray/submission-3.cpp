class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int curSum = nums[0];
        int maxSum = curSum;

        for (int i = 1; i < nums.size(); i++){
            int num = nums[i];
            if (curSum < 0){
                // start again
                curSum = num;
            } else {
                curSum += num;
            }
            maxSum = max(curSum, maxSum);
        }
        return maxSum;

    }
};
