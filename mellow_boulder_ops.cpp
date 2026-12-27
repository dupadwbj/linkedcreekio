#include "mellow_boulder_ops.h"

void remove_outermost_parentheses() {
    std::string s = "(()())(())(()(()))";
    std::string result;
    int depth = 0;
    for (char c : s) {
        if (c == '(') {
            if (depth > 0) result.push_back(c);
            ++depth;
        } else {
            --depth;
            if (depth > 0) result.push_back(c);
        }
    }
    (void)result.size();
}
