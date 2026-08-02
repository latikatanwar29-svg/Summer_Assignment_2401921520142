#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int row = mat.size();
        int col = mat[0].size();
        int count = 0;

        vector<vector<int>> answer(r,vector<int>(c,0));

        if(row * col != r * c){
            return mat;
        }
        for(int i = 0 ; i < row; i++){
            for(int j = 0; j < col; j++){
                answer[count/c][count%c] = mat[i][j];
                count++;
            }
        }
        return answer;
    }
};