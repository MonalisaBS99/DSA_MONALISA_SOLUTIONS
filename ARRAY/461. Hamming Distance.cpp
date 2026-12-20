class Solution {
public:
    int hammingDistance(int x, int y) {
        int ans=x^y;
        int res=__builtin_popcount(ans);
        return res;

    }
};
