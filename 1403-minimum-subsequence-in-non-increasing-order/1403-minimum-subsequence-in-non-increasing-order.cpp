class Solution {
public:
    vector<int> minSubsequence(vector<int>& nums) {
        int totalSum = 0;
        for (int num : nums) {
            totalSum += num;
        }
        
        // Sort the array in descending order to greedily pick the largest elements
        sort(nums.begin(), nums.end(), greater<int>());
        
        vector<int> result;
        int currentSum = 0;
        
        for (int num : nums) {
            currentSum += num;
            result.push_back(num);
            
            // Check if the sum of our subsequence is strictly greater than the rest
            if (currentSum > totalSum - currentSum) {
                break;
            }
        }
        
        return result;
    }
};