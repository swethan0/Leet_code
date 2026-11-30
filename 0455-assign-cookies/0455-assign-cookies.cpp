class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        
        int i = 0; // Pointer for children's greed
        int j = 0; // Pointer for cookie sizes
        
        while (i < g.size() && j < s.size()) {
            if (s[j] >= g[i]) {
                // If the cookie is large enough, the child is content.
                // Move to the next child.
                i++;
            }
            // Regardless of whether the cookie was used or too small, 
            // move to the next available cookie.
            j++;
        }
        
        // The pointer 'i' represents the total number of content children
        return i;
    }
};