class Solution {
public:
    int mySqrt(int x) {
        long long count = 0;
        while ((count + 1) * (count + 1) <= x) {
            count++;
        }
        return count;
    }
};
