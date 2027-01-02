class Solution {
public:
    int hammingWeight(uint32_t n) {
        if (n == 0) return 0;
        int count = 0;
        while (n > 0)
        {
            count += n%2;
            n/=2;
        }
        return count;
    }
};
