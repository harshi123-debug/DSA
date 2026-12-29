
#include <bits/stdc++.h>
using namespace std;

void permutations(vector<int>& arr, int index) {
    if (index == arr.size()) {
        for (int x : arr) {
            cout << x << " ";
        }
        cout << endl;
        return;
    }

    for (int i = index; i < arr.size(); i++) {
        swap(arr[index], arr[i]);

        permutations(arr, index + 1);

        swap(arr[index], arr[i]); // Backtracking
    }
}

int main() {
    vector<int> arr = {1, 2, 3};

    permutations(arr, 0);

    return 0;
}
