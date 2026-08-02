#include <iostream>
#include <vector>
using namespace std;

int main() {

    vector<int> arr = {0, 1, 2, 3, 4};
    vector<int> indices = {2,4};

// Delete in reverse order
    for (int i = indices.size() - 1; i >= 0; i--) {
        arr.erase(arr.begin() + indices[i]);
    }
    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    return 0;
} //by latika