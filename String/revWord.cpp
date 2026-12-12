#include<bits/stdc++.h>
using namespace std;

string reverseWords(string s){
    
    string   word,ans="";

   
    stringstream ss(s);
    vector<string> words;
    while(ss>> word){
       words.push_back(word);
    }
    for(int i=words.size()-1; i>=0; i--){
        ans+=words[i];
        if(i!=0){
            ans+=" ";
        }
    }

    return ans;  
}
int main(){
    string st;
    cout<<"Enter String: ";

    getline(cin,st);

   
    string ans=reverseWords(st);
    cout<<"Reversed Words: "<<ans<<endl;
    return 0;
}