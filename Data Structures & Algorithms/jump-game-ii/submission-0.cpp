class Solution {
   public:
    int jump(vector<int>& nums) {
        int numJumps = 0;
        int n = nums.size();
        int left = 0;
        int right = 0;

        while (right < n - 1) {
            int furthestIndex = left;
            for (int i = left; i <= right; i++) {
                furthestIndex = max(nums[i] + i, furthestIndex);
            }
            if (furthestIndex > left){
                numJumps++;
            }
            // cout << furthestIndex << "  " << numJumps << "\n";

            left = right + 1;
            right = furthestIndex;
            // cout << "meow " << left << " " << right << "\n";
        }

        return numJumps;
    }
};

/**
Input: nums = [2,3,1,5, 1, 1 ,1]

l = 0, r = 0



**/