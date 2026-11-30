class Solution {
public:
    vector<int> diStringMatch(string s) {
        int low = 0;
        int high = s.length();
        vector<int> result;
        
        for (char c : s) {
            if (c == 'I') {
                result.push_back(low);
                low++;
            } else {
                result.push_back(high);
                high--;
            }
        }
        
        // After the loop, low and high will be equal. 
        // We append the last remaining number.
        result.push_back(low);
        
        return result;
    }
};