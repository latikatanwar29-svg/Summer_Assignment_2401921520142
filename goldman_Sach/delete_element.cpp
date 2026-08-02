#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {0, 1, 2, 3, 4};
    vector<int> positions = {2, 4};

    // Delete from back to front
    for(int i = positions.size() - 1; i >= 0; i--) {
        arr.erase(arr.begin() + positions[i] - 1);
    }

    cout << "Array after deletion: ";
    for(int x : arr) {
        cout << x << " ";
    }

    return 0;
}