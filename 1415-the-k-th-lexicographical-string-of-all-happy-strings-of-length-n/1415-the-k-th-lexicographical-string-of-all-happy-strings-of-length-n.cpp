#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string result = "";
    int count = 0;

    void backtrack(int n, int k, string &curr) {
        if (curr.length() == n) {
            count++;
            if (count == k) {
                result = curr;
            }
            return;
        }

        for (char ch : {'a', 'b', 'c'}) {
            if (!curr.empty() && curr.back() == ch) continue;

            curr.push_back(ch);
            backtrack(n, k, curr);
            curr.pop_back();

            // Early stop if found
            if (!result.empty()) return;
        }
    }

    string getHappyString(int n, int k) {
        string curr = "";
        backtrack(n, k, curr);
        return result;
    }
};