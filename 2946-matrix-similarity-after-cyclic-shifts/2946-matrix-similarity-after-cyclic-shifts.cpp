#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool areSimilar(vector<vector<int>>& mat, int k) {
        int m = mat.size();
        int n = mat[0].size();

        k %= n; // reduce unnecessary shifts

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                int original;

                if (i % 2 == 0) {
                    // even row → left shift
                    original = mat[i][(j + k) % n];
                } else {
                    // odd row → right shift
                    original = mat[i][(j - k % n + n) % n];
                }

                if (mat[i][j] != original)
                    return false;
            }
        }

        return true;
    }
};