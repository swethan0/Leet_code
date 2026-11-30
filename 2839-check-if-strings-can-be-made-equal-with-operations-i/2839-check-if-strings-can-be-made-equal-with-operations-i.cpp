#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canBeEqual(string s1, string s2) {
        
        // Even positions: 0 and 2
        string even1 = {s1[0], s1[2]};
        string even2 = {s2[0], s2[2]};

        // Odd positions: 1 and 3
        string odd1 = {s1[1], s1[3]};
        string odd2 = {s2[1], s2[3]};

        // Sort so order does not matter
        sort(even1.begin(), even1.end());
        sort(even2.begin(), even2.end());

        sort(odd1.begin(), odd1.end());
        sort(odd2.begin(), odd2.end());

        return even1 == even2 && odd1 == odd2;
    }
};