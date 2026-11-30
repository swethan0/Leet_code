class Solution {
public:
    int maximum69Number (int num) {
        // Convert the number to a string for easy digit manipulation
        string s = to_string(num);
        
        // Iterate through the characters from left to right (most significant digit first)
        for (char& c : s) {
            if (c == '6') {
                // Change the first '6' we see to a '9'
                c = '9';
                // We can only change at most one digit, so we stop here
                break; 
            }
        }
        
        // Convert the string back to an integer and return it
        return stoi(s);
    }
};