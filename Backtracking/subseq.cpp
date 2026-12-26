#include <bits/stdc++.h>
using namespace std;

void subsequences(int index, vector<int>& arr, vector<int>& current) {
    if (index == arr.size()) {
        for (int x : current) {
            cout << x << " ";
        }
        cout << endl;
        return;
    }

    // Include current element
    current.push_back(arr[index]);
    subsequences(index + 1, arr, current);

    // Backtrack
    current.pop_back();

    // Exclude current element
    subsequences(index + 1, arr, current);
}

int main() {
    vector<int> arr = {1, 2, 3};
    vector<int> current;

    subsequences(0, arr, current);

    return 0;
}