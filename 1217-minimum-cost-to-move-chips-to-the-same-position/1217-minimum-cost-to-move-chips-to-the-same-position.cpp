class Solution {
public:
    int minCostToMoveChips(vector<int>& position) {
        int evenCount = 0;
        int oddCount = 0;
        
        // Count how many chips are at even and odd positions
        for (int pos : position) {
            if (pos % 2 == 0) {
                evenCount++;
            } else {
                oddCount++;
            }
        }
        
        // The minimum cost is moving the smaller group to the larger group's parity
        return min(evenCount, oddCount);
    }
};