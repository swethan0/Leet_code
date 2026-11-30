class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        // Sort the array in ascending order
        sort(nums.begin(), nums.end());
        
        int min_val = INT_MAX;
        
        // Flip negative numbers starting from the smallest (most negative)
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] < 0 && k > 0) {
                nums[i] = -nums[i];
                k--;
            }
            // Keep track of the minimum value in the modified array
            min_val = min(min_val, nums[i]);
        }
        
        // Calculate the sum of the modified array
        int sum = 0;
        for (int num : nums) {
            sum += num;
        }
        
        // If k is still odd, we must flip one number. 
        // We flip the smallest available number to minimize the loss.
        // Subtracting 2 * min_val effectively flips its sign in the total sum.
        if (k % 2 != 0) {
            sum -= 2 * min_val;
        }
        
        return sum;
    }
};