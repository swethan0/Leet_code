#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canPartitionGrid(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        
        long long totalSum = 0;
        for (auto &row : grid)
            for (int x : row)
                totalSum += x;

        // If total sum is odd → impossible
        if (totalSum % 2 != 0) return false;

        long long half = totalSum / 2;

        // ✅ Check horizontal cuts
        long long rowSum = 0;
        for (int i = 0; i < m - 1; i++) { // must leave bottom non-empty
            for (int j = 0; j < n; j++) {
                rowSum += grid[i][j];
            }
            if (rowSum == half) return true;
        }

        // ✅ Check vertical cuts
        vector<long long> colSum(n, 0);
        for (int j = 0; j < n; j++) {
            for (int i = 0; i < m; i++) {
                colSum[j] += grid[i][j];
            }
        }

        long long curr = 0;
        for (int j = 0; j < n - 1; j++) { // must leave right non-empty
            curr += colSum[j];
            if (curr == half) return true;
        }

        return false;
    }
};