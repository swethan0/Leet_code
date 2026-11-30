class Solution {
public:
    int minTimeToType(string word) {
        int totalTime = 0;
        char current = 'a';
        
        for (char c : word) {
            // Calculate the absolute distance between the current char and target char
            int diff = abs(c - current);
            
            // Since it's a circle, the shortest distance is either the direct distance
            // or going the opposite way around the circle (26 - diff)
            int moveTime = min(diff, 26 - diff);
            
            // Add the move time plus 1 second for typing the character
            totalTime += moveTime + 1;
            
            // Update the current position of the pointer
            current = c;
        }
        
        return totalTime;
    }
};