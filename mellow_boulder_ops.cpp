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

void decode_at_index_tap() {
    std::string s = "leet2code3";
    long long k = 10;
    long long size = 0;
    for (char c : s) {
        if (c >= '2' && c <= '9') size *= (c - '0');
        else ++size;
    }
    char answer = '?';
    for (std::size_t i = s.size(); i > 0; --i) {
        char c = s[i - 1];
        k %= size;
        if (k == 0 && !(c >= '2' && c <= '9')) { answer = c; break; }
        if (c >= '2' && c <= '9') size /= (c - '0');
        else --size;
    }
    (void)answer;
}
