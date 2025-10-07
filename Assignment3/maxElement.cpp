#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
     int maxElement(vector<int>& arr,int n){
          n= arr.size();
          int max_val = arr[0];
          for (int i=0; i<n; i++){
               if (arr[i]>max_val){
                    max_val=arr[i];
               }
          }
          return max_val;
     }
};
int main(){
    int n;
    cout<<"size = ";
    cin>>n;
    vector<int> arr = {1,2,3,9,5} ;

    Solution s;
    cout<< s.maxElement(arr,n) <<endl;
    return 0;
}