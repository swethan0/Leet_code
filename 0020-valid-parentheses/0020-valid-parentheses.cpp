
class Solution {
public:
    bool isValid(std::string s) {
        std::stack<char> st;

        for (char c : s) {
            if (c == '(' || c == '{' || c == '[') {
                st.push(c);
            }
            else {
                if (st.empty()) {
                    return false;
                }

                char topElement = st.top();

                if ((c == ')' && topElement == '(') ||
                    (c == '}' && topElement == '{') ||
                    (c == ']' && topElement == '[')) {

                    st.pop();

                } else {
                    return false;
                }
            }
        }

        return st.empty();
    }
};