#include <vector>
#include <algorithm>
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
  int n = nums.size();
  sort(nums.begin(),nums.end());

  vector <vector<int>> vec;
  for(int i = 0;i < n ;i++){
    if(i > 0 && nums[i] == nums[i-1] )continue;

    int x = nums[i];

    int l = i + 1 , h = n - 1;

    while(l < h){
        int sum = x  + nums[l] + nums[h];

        if(sum == 0){
            vec.push_back({x,nums[l],nums[h]});
            l++;
            h--;

            while( h > l && nums[l-1] == nums[l])l++;
            while(h > l && nums[h] == nums[h+1])h--;
        }
        else if(sum > 0){
            h--;

        }
        else {
            l++;
        }

    }
  }
return vec;
  }
};