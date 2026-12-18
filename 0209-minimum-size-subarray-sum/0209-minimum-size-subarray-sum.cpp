class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l = 0,r = 0;
        
        int sum = 0;
        int minl = nums.size()+1;

        while(r < nums.size()){
        sum = sum + nums[r];

        while(sum > target){
            
       if(sum >= target){
        minl =  min(r-l+1,minl);
        }

            sum = sum - nums[l];
            l++;

         
        }

       if(sum >= target){
        minl =  min(r-l+1,minl);
        }
         
         r = r + 1;
        }
      if(minl == nums.size()+1)
      return 0;
      else 
      return minl;
    }
};