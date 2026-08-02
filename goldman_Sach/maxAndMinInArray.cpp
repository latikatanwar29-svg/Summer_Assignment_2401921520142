#include<iostream>
#include<vector>
using namespace std;

vector<int> findMaxAndMin(vector<int> &arr) {

    int maxVal = arr[0];
    int minVal = arr[0];

    for (int i = 1; i < arr.size(); i++) {
        maxVal = max(maxVal, arr[i]);
        minVal = min(minVal, arr[i]);
    }

    return {maxVal, minVal};
}
int main() {
    vector<int> arr = {3, 1, 4, 1, 5, 9, 2, 6, 5};
    vector<int> result = findMaxAndMin(arr);
    int maxVal = result[0];
    int minVal = result[1];

    cout << "Maximum value: " << maxVal << endl;
    cout << "Minimum value: " << minVal << endl;

    return 0;
}