#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
     int missing(vector<int>& arr){
         int low=0, high=arr.size()-1;

         while (low<=high){
            int mid= (low+high)/2;
            if (arr[mid]==mid){
                low= mid+1;
            }
            else{
                high= mid-1;
            }
         }
         return low;
     }
};
int main(){
    
    vector<int> arr = {0,1,2,4,5} ;

    Solution s;
    cout<< s.missing(arr) <<endl;
}