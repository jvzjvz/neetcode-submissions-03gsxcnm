class Solution {
public:
    bool isValid(string s) {
        std::stack<char> opening;

        if (s.size() == 0) return true;
        if (s.size() == 1) return false;

        for (char c : s) {

            if (c == '(' || c == '{' || c == '[') {
                opening.push(c);
                continue;
            }
                
            if (opening.empty()) return false;

            char o = opening.top();
            if ((o == '(' && c == ')') ||
                (o == '{' && c == '}') ||
                (o == '[' && c == ']')) {
                opening.pop();
                continue;
            }

            return false;
        }

        return opening.empty();
    }
};
