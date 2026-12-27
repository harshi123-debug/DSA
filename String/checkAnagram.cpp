#include <bits/stdc++.h>
using namespace std;

bool checkAnagram(string s1, string s2) {

    if(s1.length() != s2.length()) {
        return false;
    }

    sort(s1.begin(), s1.end());
    sort(s2.begin(), s2.end());

    if(s1==s2){
        return true;
    }else{
        return false;
    }
}

int main() {

    string s1, s2;

    cout << "Enter first string: ";
    cin >> s1;

    cout << "Enter second string: ";
    cin >> s2;

    if(checkAnagram(s1, s2)) {
        cout << "Strings are Anagram";
    }
    else {
        cout << "Strings are not Anagram";
    }

    return 0;
}