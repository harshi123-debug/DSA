#include <bits/stdc++.h>
using namespace std;

bool isRotation(string s1, string s2) {

    if (s1.length() != s2.length()) {
        return false;

    }
    string temp = s1+s1;

    if (temp.find(s2) != string::npos) {
        return true;
    }

    return false;
}

int main() {
    string s1;
    
    
    cout<<"Enter s1: ";
    cin>>s1;

    string s2;
    

    cout<<"Enter s2: ";
    cin>>s2;



    if (isRotation(s1, s2)) {
        cout << "Yes";
    }
    else {
        cout << "No";
    }

    return 0;
}