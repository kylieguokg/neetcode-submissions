class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {

        int cur[3] = {};
        for (vector<int> triplet : triplets){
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
        }

        // check final triplet
        for (int i = 0; i < 3; i++){
            if (cur[i] != target[i]){
                return false;
            }
        }
        return true;
        
    }
};
