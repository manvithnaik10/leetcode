#include <algorithm>
#include <vector>

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
    int n = nums.size();
     vector<vector<int>> vec;
    sort(nums.begin(),nums.end());

    if(n < 4)
    return vec;

    for(int i = 0 ; i < n ; i++ ){
     
     if(i > 0 && nums[i] == nums[i-1])continue;
     
     int x = nums[i];  
     for(int j =i+1 ; j < n ; j++ ){
        if(j > i+1 && nums[j] == nums[j-1])continue;
        int  y = nums[j];
        int l = j + 1, h  = n -1 ;
 
        while(l < h){
          long long  sum = (long long)x  + y + nums[l] + nums[h];

     
        if(sum == target){
        vec.push_back({x,y,nums[l],nums[h]});
        l++;
        h--;
        
        while(l < h && nums[l] == nums[l-1])l++;
        while(l < h && nums[h] == nums[h+1])h--;

        }
        else if(sum > target){
            h--;
        }
        else{
            l++;
        }
     }
     }
    }  
    return vec;      
    }
};