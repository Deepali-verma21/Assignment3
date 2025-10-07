#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void royalDiagonal(vector<vector<int>>& mat) {
        int n = mat.size();
        int mainDiag = 0, secDiag = 0;

        for (int i = 0; i < n; i++) {
            mainDiag += mat[i][i];
            secDiag += mat[i][n - i - 1];
        }

        cout << mainDiag << "," << secDiag;
    }
};

int main() {
    int rows, cols;
    cin >> rows >> cols;
    vector<vector<int>> mat(rows, vector<int>(cols));
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> mat[i][j];

    Solution s;
    s.royalDiagonal(mat);
}
