class Solution {
public:
    int hammingWeight(uint32_t n) {
        int res = 0;
        while (n) {
            n &= n - 1; // remove 1 - flips rightmost 1 bit to 0 and turns all bits to its right into 1
                res++;
        }
        return res;
    }
};
