class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        // Sort the boxes in descending order based on the number of units per box
        sort(boxTypes.begin(), boxTypes.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] > b[1];
        });
        
        int totalUnits = 0;
        
        for (const auto& box : boxTypes) {
            // Take as many boxes as possible (either all available of this type, or whatever fits in the truck)
            int boxesToTake = min(box[0], truckSize);
            
            totalUnits += boxesToTake * box[1];
            truckSize -= boxesToTake;
            
            // If the truck is full, we can stop evaluating further boxes
            if (truckSize == 0) {
                break;
            }
        }
        
        return totalUnits;
    }
};