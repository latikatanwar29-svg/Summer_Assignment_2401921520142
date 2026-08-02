#include <vector>
using namespace std;

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix){
        vector<int> ans;

        int row = matrix.size();
        int col = matrix[0].size();

        int sr = 0, sc = 0;
        int er = row - 1, ec = col - 1;

        while (sr <= er && sc <= ec) {

            // 1. start row
            for (int i = sc; i <= ec; i++) {
                ans.push_back(matrix[sr][i]);
            }
            sr++;

            // 2. end column
            for (int i = sr; i <= er; i++) {
                ans.push_back(matrix[i][ec]);
            }
            ec--;

            // 3. end row (reverse)
            if (sr <= er) {
                for (int i = ec; i >= sc; i--) {
                    ans.push_back(matrix[er][i]);
                }
                er--;
            }

            // 4. start column (reverse)
            if (sc <= ec) {
                for (int i = er; i >= sr; i--) {
                    ans.push_back(matrix[i][sc]);
                }
                sc++;
            }
        }

        return ans;
    }
};