class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five = 0;
        int ten = 0;
        
        for (int bill : bills) {
            if (bill == 5) {
                five++;
            } else if (bill == 10) {
                if (five == 0) {
                    return false;
                }
                five--;
                ten++;
            } else { // bill == 20
                // Prefer giving one $10 and one $5 as change first, 
                // because $5 bills are more versatile for future change.
                if (ten > 0 && five > 0) {
                    ten--;
                    five--;
                } 
                // Fallback to giving three $5 bills if we don't have a $10
                else if (five >= 3) {
                    five -= 3;
                } 
                // Cannot provide change
                else {
                    return false;
                }
            }
        }
        
        return true;
    }
};