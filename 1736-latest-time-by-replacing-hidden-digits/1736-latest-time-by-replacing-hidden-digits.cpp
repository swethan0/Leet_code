class Solution {
public:
    string maximumTime(string time) {
        // Handle the first digit (tens place of the hour)
        if (time[0] == '?') {
            // If the second digit is also '?' or between '0' and '3', the max first digit is '2' (e.g., 23:59)
            // If the second digit is '4' or greater, the max first digit is '1' (e.g., 19:59)
            if (time[1] == '?' || time[1] <= '3') {
                time[0] = '2';
            } else {
                time[0] = '1';
            }
        }
        
        // Handle the second digit (ones place of the hour)
        if (time[1] == '?') {
            // If the first digit is '2', the max second digit is '3' (23:xx)
            // If the first digit is '0' or '1', the max second digit is '9' (09:xx or 19:xx)
            if (time[0] == '2') {
                time[1] = '3';
            } else {
                time[1] = '9';
            }
        }
        
        // Handle the fourth digit (tens place of the minute)
        // The maximum tens digit for minutes is always '5'
        if (time[3] == '?') {
            time[3] = '5';
        }
        
        // Handle the fifth digit (ones place of the minute)
        // The maximum ones digit for minutes is always '9'
        if (time[4] == '?') {
            time[4] = '9';
        }
        
        return time;
    }
};
