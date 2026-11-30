class Solution {
public:
    string largestOddNumber(string num) {
        // Iterate backwards from the end of the string
        for (int i = num.length() - 1; i >= 0; i--) {
            // Check if the current character represents an odd digit
            if ((num[i] - '0') % 2 != 0) {
                // If it's odd, the largest odd number is the prefix up to this digit
                return num.substr(0, i + 1);
            }
        }
        
        // If no odd digits are found, return an empty string
        return "";
    }
};
