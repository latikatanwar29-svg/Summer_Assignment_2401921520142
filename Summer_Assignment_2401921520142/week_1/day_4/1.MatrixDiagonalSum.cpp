#include <vector>
using namespace std;

class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int sum = 0;
        int r = mat.size();
        for(int i = 0; i < mat.size(); i++){
            sum += mat[i][i] + mat[i][r-i-1] ;
        }
        if(r % 2 == 1){
            sum = sum - mat[r/2][r/2];
        }
        return sum;
    }
};