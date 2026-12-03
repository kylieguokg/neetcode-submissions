class Solution {
   public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n = hand.size();

        if (n % groupSize != 0) {
            return false;
        }

        int lookingFor[1000] = {};
        sort(hand.begin(), hand.end());

        for (int i = 0; i < n; i++) {
            if (lookingFor[hand[i]] - 1 >= 0){
                lookingFor[hand[i]] -= 1;
            } else {
                // start of new group
                for (int j = hand[i] + 1; j < hand[i] + groupSize; j++){
                    lookingFor[j] += 1;
                }
            }
        }

        for (int num : lookingFor){
            if (num != 0){
                return false;
            }
        }
        return true;
    };
};