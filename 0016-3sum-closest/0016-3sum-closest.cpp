#include <cmath>
#include <algorithm>
#include <limits>
class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
              
       int fsum = (nums[0] + nums[1] + nums[2]);
      
        int s = abs(target - (nums[0] + nums[1] + nums[2]));

         int n = nums.size();
  
         sort(nums.begin(),nums.end());
        for(int i = 0; i <  n ; i++ ){
            
            if(i > 0 && nums[i] == nums[i-1])continue;

            int x = nums[i];

            int l = i + 1 , h  = n -1;
            
            while(l < h){
                int sum = x + nums[l] + nums[h];
                int diff = abs(target - sum);
                if(sum == target ){return target;}
                if(diff < s){
                    s = diff;
                    fsum =  sum ;
                }
                else if(sum > target){
                    h--;
                }
                else {
                    l++;
                }
            }

        }
        return fsum;
    }
};