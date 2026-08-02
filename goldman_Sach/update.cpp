#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {0, 1, 2, 3, 4};
    vector<int> elements = {5, 6};
    vector<int> positions = {2, 4}; // 1-based positions

    for(int i = 0; i < positions.size(); i++) {
        arr[positions[i] - 1] = elements[i];
    }

    cout << "Updated array: ";
    for(int x : arr) {
        cout << x << " ";
    }

    return 0;
}