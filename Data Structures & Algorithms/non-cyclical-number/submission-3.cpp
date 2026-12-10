class Solution {
public:
    bool isHappy(int n) {
        // cout << "\n";
        if (n > 1 && n < 5){
            return false;
        }
        int sum = 0;
        int numDigits = 0;
        while (n > 0) {
            int digit = n % 10;
            n /= 10;
            sum += pow(digit, 2);
            numDigits += 1;
        }
        if (sum == 1){
            return true;
        } else { 
            return isHappy(sum);
        }
    }
};
