class Solution {
public:
    bool canJump(vector<int>& nums) {
        int goal = nums.size() - 1;
        bool canReach = true;
        for (int i = nums.size() - 2; i >= 0; i--){
            if (i + nums[i] >= goal){
                goal = i;
            } 
        }

        return goal == 0; 
    }
};

/**
Input: nums = [1,2,0,1,0]

goal = 4
3 + 1 = 4

goal = 3
2 + 0 = 2

goal = 3
1 + 2 = 3

goal = 1
0 + 1 = 1

goal = 0

Input: nums = [1,2,1,0,1]

goal = 4
3 + 0 = 3

goal = 4
2 + 1 = 3

goal = 4
1 + 2 = 3



**/