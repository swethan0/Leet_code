class Solution {
public:
    int longestPalindrome(string s) {
        int counts[128] = {0};
        for (char c : s) {
            counts[c]++;
        }
        
        int maxLength = 0;
        bool hasOdd = false;
        
        for (int count : counts) {
            // Add the maximum even amount of this character
            maxLength += (count / 2) * 2; 
            
            // If the count is odd, we can use one character for the center
            if (count % 2 == 1) {
                hasOdd = true;
            }
        }
        
        // Add 1 if there's an available center character
        return maxLength + (hasOdd ? 1 : 0); 
    }
};