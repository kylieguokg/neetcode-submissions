class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {

        int cur[3] = {};
        for (vector<int>& triplet : triplets){
            bool validTriplet = true;
            for (int i = 0; i < 3; i++){
                if (triplet[i] > target[i]){
                    validTriplet = false;
                    break;
                }
            }

            if (validTriplet){
                for (int i = 0; i < 3; i++){
                    cur[i] = max(cur[i], triplet[i]);
                }
            }

            if (cur[0] == target[0] && cur[1] == target[1] && cur[2] == target[2]){
                return true;
            }
        }

        return false;
        
    }
};
