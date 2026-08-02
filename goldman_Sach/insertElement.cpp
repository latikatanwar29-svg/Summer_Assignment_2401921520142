#include <bits/stdc++.h>
using namespace std;

vector<int> insertElements(vector<int>& arr,
                           vector<int>& elements,
                           vector<int>& positions) {

    for(int i = 0; i < elements.size(); i++) {
        arr.insert(arr.begin() + positions[i] - 1, elements[i]);
    }

    return arr;
}
int main() {
    vector<int> arr = {0,1,2,3,4};
    vector<int> elements = {5,6};
    vector<int> positions = {2, 4};

    vector<int> result = insertElements(arr, elements, positions);

    for(int num : result) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    return 0;
}