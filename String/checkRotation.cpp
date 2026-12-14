#include <bits/stdc++.h>
using namespace std;

bool isRotation(string s1, string s2) {

    if (s1.length() != s2.length()) {
        return false;
    }

    vector<char> v;

    for (int i = 0; i < s1.length(); i++) {
        v.push_back(s1[i]);
    }

    for (int i = 0; i < s1.length(); i++) {
        v.push_back(s1[i]);
    }

    string temp = "";

    for (int i = 0; i < v.size(); i++) {
        temp += v[i];
    }

    if (temp.find(s2) != string::npos) {
        return true;
    }

    return false;
}

int main() {
    string s1 = "abcd";
    string s2 = "cdab";

    if (isRotation(s1, s2)) {
        cout << "Yes";
    }
    else {
        cout << "No";
    }

    return 0;
}