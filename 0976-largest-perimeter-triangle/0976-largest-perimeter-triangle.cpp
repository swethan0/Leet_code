class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        // Sort the array in ascending order
        sort(nums.begin(), nums.end());
        
        // Start from the largest elements at the end of the array
        for (int i = nums.size() - 1; i >= 2; i--) {
            // Check the triangle inequality theorem: a + b > c
            // Since the array is sorted, nums[i-2] <= nums[i-1] <= nums[i].
            // We only need to check if the sum of the two smaller sides 
            // is strictly greater than the largest side.
            if (nums[i - 2] + nums[i - 1] > nums[i]) {
                // The first valid triangle we find going backwards will 
                // naturally have the largest perimeter.
                return nums[i - 2] + nums[i - 1] + nums[i];
            }
        }
        
        // If no valid triangle can be formed
        return 0;
    }
};