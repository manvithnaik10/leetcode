class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        
        int n = nums.size();
        long long sum = 0;
        for(int i = 0 ; i < n ; i++){
           long mn = nums[i];
           long mx = nums[i];
           for( int j = i; j < n; j++){
             if(mn > nums[j])mn = nums[j];
             if(mx <nums[j])mx = nums[j];
             sum = sum + mx - mn;

           }
           
        }
        return sum;
    }
};