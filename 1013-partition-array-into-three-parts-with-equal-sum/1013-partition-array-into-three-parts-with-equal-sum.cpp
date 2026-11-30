class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        int totalSum = 0;
        for (int num : arr) {
            totalSum += num;
        }
        
        // If the total sum isn't divisible by 3, we can't split it into 3 equal parts
        if (totalSum % 3 != 0) {
            return false;
        }
        
        int targetSum = totalSum / 3;
        int currentSum = 0;
        int partsFound = 0;
        
        for (int num : arr) {
            currentSum += num;
            
            // When we hit the target sum, we've found a valid part
            if (currentSum == targetSum) {
                partsFound++;
                currentSum = 0; // Reset for the next part
            }
        }
        
        // If we found 3 or more parts, it's possible. 
        // (It can be > 3 if the target sum is 0, e.g., [0,0,0,0])
        return partsFound >= 3;
    }
};