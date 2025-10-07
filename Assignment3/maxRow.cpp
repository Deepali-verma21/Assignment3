#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int maxRow(vector<vector<int>>& arr) {
        int maxGold = 0;
        int rowIndex = -1;

        for (int i = 0; i <arr.size(); i++) {
            int sum = 0;
            for (int j = 0; j < arr[i].size(); j++) {
                sum += arr[i][j];
            }

            if (sum > maxGold) {
                maxGold = sum;
                rowIndex = i;
            }
        }

        cout << "Maximum gold = " << maxGold << endl;
        return rowIndex;
    }
};

int main() {
    vector<vector<int>> island = {
        {1, 3, 2},
        {4, 1, 5},
        {2, 2, 2}
    };

    Solution s;
    int row = s.maxRow(island);
    cout << "Row with maximum gold: " << row << endl;
}
