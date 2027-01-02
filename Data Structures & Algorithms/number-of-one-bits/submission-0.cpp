class Solution {
public:
    int hammingWeight(uint32_t n) {
        if (n == 0) return 0;
        return n%2 ? 1 + hammingWeight(n/2) : 0 + hammingWeight(n/2);
    }
};
