#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int n;
    vector<int> suffix;
    int dp[101][101]; // dp[i][M]

    int solve(int i, int M) {
        if (i >= n) return 0;

        // If already computed
        if (dp[i][M] != -1) return dp[i][M];

        // If we can take all remaining piles
        if (i + 2 * M >= n)
            return dp[i][M] = suffix[i];

        int maxStones = 0;

        for (int X = 1; X <= 2 * M; X++) {
            int opponent = solve(i + X, max(M, X));
            int current = suffix[i] - opponent;
            maxStones = max(maxStones, current);
        }

        return dp[i][M] = maxStones;
    }

    int stoneGameII(vector<int>& piles) {
        n = piles.size();

        // Build suffix sum
        suffix.resize(n + 1, 0);
        for (int i = n - 1; i >= 0; i--) {
            suffix[i] = suffix[i + 1] + piles[i];
        }

        memset(dp, -1, sizeof(dp));

        return solve(0, 1);
    }
};