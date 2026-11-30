class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.size();
        int index = 0;

        for (int i = n - 1; i >= 0; i--) {
            if (s[i] == ' ') {
                if (index > 0)
                    return index;
            } 
            else {
                index++;
            }
        }

        return index;
    }
};