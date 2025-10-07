#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
     int twoSum(vector<int>& arr, int target){
         for (int i=0; i<arr.size(); i++){
            for (int j=i+1; j<arr.size(); j++){
                int sum=arr[i]+arr[j];
                if (sum==target){
                    return i,j;
                }
            }
         }
         return {};
     }
};
int main(){
    
    vector<int> arr = {0,1,9,4,5} ;
    int target=9;
    Solution s;
    cout<< s.twoSum(arr,target) <<endl;
}