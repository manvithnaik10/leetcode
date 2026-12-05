#include <vector>
#include <cmath>
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
      int i = 0;
      int j = nums.size()-1;
      int k = nums.size()-1;
     vector<int> vec(nums.size());

     while(i <= j){
        if(abs(nums[i]) > abs(nums[j])){
            vec[k] = nums[i] * nums[i];
        i++;
        }
        else{
            vec[k] = nums[j]*nums[j];
             j--;
        }
        k--;
     }
    
    
    return vec;
    }
    
};