class Solution {
public:
    int minOperations(vector<int>& nums) {
        int operations = 0;
        
        // Start from the second element (index 1)
        for (int i = 1; i < nums.size(); i++) {
            // If the current element is not strictly greater than the previous one
            if (nums[i] <= nums[i - 1]) {
                // Calculate how much we need to add to make it exactly 1 greater
                int increment = nums[i - 1] - nums[i] + 1;
                
                operations += increment;
                
                // Update the current element to its new value for the next iteration's comparison
                nums[i] = nums[i - 1] + 1; 
            }
        }
        
        return operations;
    }
};