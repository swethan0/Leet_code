class Solution {
public:
    string longestNiceSubstring(string s) {
        if (s.length() < 2)
            return "";

        bool present[26] = {false};

        // Mark characters ignoring case
        for (char c : s) {
            present[tolower(c) - 'a'] = true;
        }

        // Find a character that doesn't have both cases
        for (int i = 0; i < s.length(); i++) {
            char c = s[i];
            char lower = tolower(c);
            char upper = toupper(c);

            bool hasLower = false;
            bool hasUpper = false;

            for (char x : s) {
                if (x == lower)
                    hasLower = true;
                if (x == upper)
                    hasUpper = true;
            }

            if (!hasLower || !hasUpper) {
                string left = longestNiceSubstring(s.substr(0, i));
                string right = longestNiceSubstring(s.substr(i + 1));

                if (left.length() >= right.length())
                    return left;
                else
                    return right;
            }
        }

        return s;
    }
};