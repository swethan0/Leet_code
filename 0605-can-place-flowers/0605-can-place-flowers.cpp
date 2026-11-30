class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int count = 0;
        for (int i = 0; i < flowerbed.size(); i++) {
            // Check if the current plot is empty
            if (flowerbed[i] == 0) {
                // Check if the left and right plots are empty or if we are at the boundaries
                bool emptyLeft = (i == 0) || (flowerbed[i - 1] == 0);
                bool emptyRight = (i == flowerbed.size() - 1) || (flowerbed[i + 1] == 0);
                
                // If both sides are empty, we can plant a flower here
                if (emptyLeft && emptyRight) {
                    flowerbed[i] = 1; // Plant the flower
                    count++;
                    
                    // Early exit if we have planted enough flowers
                    if (count >= n) {
                        return true;
                    }
                }
            }
        }
        
        return count >= n;
    }
};