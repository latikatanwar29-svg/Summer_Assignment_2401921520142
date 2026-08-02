#include<iostream>
#include<vector>
using namespace std;

int missingNo(vector<int> &arr){
    int n = arr.size();
    int xr = n;
    for(int i = 0; i < n; i++){
        xr ^= arr[i]; // XOR all array elements
        xr ^= i; // XOR all indices
    }
    return xr;
}
int main(){
    vector<int> arr = {0, 1, 2, 4, 5}; // Example array with a missing number
    int result = missingNo(arr);
    cout << "Missing number: " << result << endl;
    return 0;
}