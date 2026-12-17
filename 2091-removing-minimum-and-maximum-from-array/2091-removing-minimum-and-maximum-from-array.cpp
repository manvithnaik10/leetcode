#include <algorithm>
class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n = nums.size();
        if(n == 1){
            return 1;
        }
        int minv = INT_MAX;
        int l = 0;
        for( int i = 0; i < n; i++){
            if(minv > nums[i]){
                minv = nums[i];
                l = i;
            }
        }
        int maxv = INT_MIN;
        int h = 0;
        for(int i = 0;i<n;i++){
            if(maxv < nums[i]){
                maxv = nums[i];
                h = i;
            }
        }
        int sum = 0;

       int a = max(l+1,h+1);
       int b = max(n - l , n - h);
       int c = min(l,h)+1 + n - max(l,h);
       
       sum = min({a,b,c});
        return sum;
    } 
};