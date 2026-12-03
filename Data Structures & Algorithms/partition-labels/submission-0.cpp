class Solution {
public:
    vector<int> partitionLabels(string s) {

        // get count
        int charCount[26] = {};
        for (char c : s){
            charCount[c - 'a'] += 1;
        }

        vector<int> partitionLengths;
        unordered_set<char> currentPartitionChar;
        int curLength = 0;
        for (char c : s){
            charCount[c - 'a'] -= 1;
            currentPartitionChar.insert(c);
            curLength += 1;

            if (charCount[c - 'a'] == 0){
                currentPartitionChar.erase(c);
            }

            if (currentPartitionChar.empty()){
                partitionLengths.push_back(curLength);
                curLength = 0;
            }
        }
        return partitionLengths;
        
    }
};
