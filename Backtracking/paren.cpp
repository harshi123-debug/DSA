
#include <bits/stdc++.h>
using namespace std;

void generate(int open, int close, int n, string current) {

    if (current.length() == 2 * n) {
        cout << current << endl;
        return;
    }

    // Add opening bracket
    if (open < n) {
        generate(open + 1, close, n, current + "(");
    }

    // Add closing bracket
    if (close < open) {
        generate(open, close + 1, n, current + ")");
    }
}

int main() {
    int n = 3;

    generate(0, 0, n, "");

    return 0;
}
