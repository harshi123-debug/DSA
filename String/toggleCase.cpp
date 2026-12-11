#include <iostream>
using namespace std;

string toggleCase(string s) {

    for(int i = 0; i < s.length(); i++) {

       if(islower(s[i])){
        s[i]= toupper(s[i]);
       }
       else if(isupper(s[i])){
        s[i]= tolower(s[i]);
       }
    }

    return s;
}

int main() {

    string s;

    cout << "Enter string: ";
    getline(cin, s);

    string ans = toggleCase(s);

    cout << "After toggling case: " << ans;

    return 0;
}