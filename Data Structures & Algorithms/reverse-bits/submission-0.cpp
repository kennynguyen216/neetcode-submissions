class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        int sign = 32;
        uint32_t result;
        for(int i = 0; i < sign; i++) {
            result <<=1;
            result |= (n&1);
            n>>=1;
        }
        return result;
    }
};
