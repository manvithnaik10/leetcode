class Solution {
public:
    void Print(int index,vector<int> &ds,vector<int> & nums,vector<vector<int>> & ans,int n){
        //base case
        if(index >= n){
            ans.push_back(ds);
            return;
        }

        //push
        ds.push_back(nums[index]);
        //pick
        Print(index+1,ds,nums,ans,n);
        //pop
        ds.pop_back();
        //not pick
        Print(index+1,ds,nums,ans,n);
    }
    
    vector<vector<int>> subsets(vector<int>& nums) {
     vector<vector<int>> ans;
     int n = nums.size();
     vector<int> ds;
      Print(0,ds,nums,ans,n);
      return ans;
    }
};