#include<iostream>
#include<vector>
using namespace std;

int ArraySum( vector<int> &arr){
    int sum = 0;
    for(int i = 0; i < arr.size(); i++){
        sum += arr[i]; // will sum all array elements
    }
    return sum; //return sum  of the array
}
int main(){
    vector<int> arr = {1, 2, 3, 4, 5};
    int result = ArraySum(arr);
    cout << "Sum of array elements: " << result << endl;
    return 0;
}