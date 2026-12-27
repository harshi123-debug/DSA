#include <bits/stdc++.h>
using namespace std;

bool findSubstring(string s, string sub) {

    if(sub.length() > s.length()) {
        return false;
    }

    size_t pos=s.find(sub);
   if(pos != string :: npos){
    return true;
   }
   return false;
}

int main() {

    string s, sub;

    cout << "Enter main string: ";
    cin >> s;

    cout << "Enter substring: ";
    cin >> sub;

    if(findSubstring(s, sub)) {
        cout << "Substring found";
    }
    else {
        cout << "Substring not found";
    }

    return 0;
}