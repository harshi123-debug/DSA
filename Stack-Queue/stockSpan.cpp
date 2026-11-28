
#include<bits/stdc++.h>
using namespace std;

int main() {
    int price[] = {100, 80, 60, 70, 60, 75, 85};
    int n = 7;

    stack<int> st;
    vector<int> span(n);

    for(int i = 0; i < n; i++) {

        while(!st.empty() && price[st.top()] <= price[i]) {
            st.pop();
        }

        if(st.empty()) {
            span[i] = i + 1;
        }
        else {
            span[i] = i - st.top();
        }

        st.push(i);
    }

    for(int i = 0; i < n; i++) {
        cout << span[i] << " ";
    }

    return 0;
}
