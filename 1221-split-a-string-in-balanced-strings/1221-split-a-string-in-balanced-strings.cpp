class Solution {
public:
    int balancedStringSplit(string s) {
        int balance = 0;
        int count = 0;
        
        for (char c : s) {
            // Adjust the balance based on the character
            if (c == 'L') {
                balance++;
            } else if (c == 'R') {
                balance--;
            }
            
            // Whenever balance hits 0, we've found a balanced substring
            if (balance == 0) {
                count++;
            }
        }
        
        return count;
    }
};