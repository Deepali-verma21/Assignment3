#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool isSorted(vector<int>& heights) {
        for (int i = 0; i < heights.size() - 1; i++) {
            if (heights[i] > heights[i + 1]) {
                return false;
            }
        }
        return true; 
    }
};

int main() {
    vector<int> heights = {150, 160, 165, 165, 170};

    Solution s;
    if (s.isSorted(heights))
        cout << "Yes, soldiers are in non-decreasing order." << endl;
    else
        cout << "No, soldiers are not in order." << endl;
}
