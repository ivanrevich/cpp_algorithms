#include <vector>

using namespace std;


class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> bits(n + 1);
        bits[0] = 0;
        if (n >= 1) {
            bits[1] = 1;
        }
        int len = 2;

        while (len <= n) {
            int next_len = len * 2;
            for (int i = len; i<min(next_len, n+1); ++i) {
                bits[i] = bits[i-len]+1;
            }
            len = next_len;
        }
        return bits;
    }
};