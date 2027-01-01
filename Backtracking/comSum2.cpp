      
#include <bits/stdc++.h>
using namespace std;

void combinationSum2(vector<int>& arr, int index, int target,
                     vector<int>& current) {

    if (target == 0) {
        for (int x : current) {
            cout << x << " ";
        }
        cout << endl;
        return;
    }

    for (int i = index; i < arr.size(); i++) {

        // Skip duplicate elements
        if (i > index && arr[i] == arr[i - 1]) {
            continue;
        }

        if (arr[i] > target) {
            break;
        }

        current.push_back(arr[i]);

        // Move to next index because element can be used only once
        combinationSum2(arr, i + 1, target - arr[i], current);

        // Backtracking
        current.pop_back();
    }
}

int main() {
    vector<int> arr = {10, 1, 2, 7, 6, 1, 5};
    int target = 8;

    sort(arr.begin(), arr.end());

    vector<int> current;

    combinationSum2(arr, 0, target, current);

    return 0;
}
