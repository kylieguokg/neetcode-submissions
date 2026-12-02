class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {

        // if totalGas >= totalCost
        int totalGas = 0;
        int tank = 0;
        int startIndex = 0;

        for (int i = 0; i < gas.size(); i++){
            int netGas = gas[i] - cost[i];

            totalGas += netGas;
            tank += netGas;

            if (tank < 0){
                // start again
                startIndex = i + 1;
                tank = 0;
            }
        }
        
        return totalGas >= 0 ? startIndex : -1;
    }
};
