class Solution {
private:
    // Helper function to check if a specific range in the string is a palindrome
    bool isPalindromeRange(const string& s, int left, int right) {
        while (left < right) {
            if (s[left] != s[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }

public:
    bool validPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;
        
        while (left < right) {
            if (s[left] != s[right]) {
                // If there is a mismatch, we can either skip the left character 
                // OR skip the right character. If either resulting substring is 
                // a palindrome, then the whole string is a valid palindrome II.
                return isPalindromeRange(s, left + 1, right) || 
                       isPalindromeRange(s, left, right - 1);
            }
            left++;
            right--;
        }
        
        return true;
    }
};