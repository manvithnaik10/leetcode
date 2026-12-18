class Solution {
public:
    void Print(int index,vector<int> &ds,vector<int> &candidates,vector<vector<int>> &ans,int &target,int n)
    {
        if(index >= n){
            if(target == 0){
                ans.push_back(ds);
               
            }
            return ;
        }
         
         if(candidates[index] <= target){
        //pick
        ds.push_back(candidates[index]);
        target = target - candidates[index];

        // when same element can be done 
        Print(index,ds,candidates,ans,target,n);
        
        //not pick
        ds.pop_back();
        target = target + candidates[index];
         }

         //not pick condition
        Print(index+1,ds,candidates,ans,target,n);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        int n = candidates.size();
         vector<int> ds;
          Print(0,ds,candidates,ans,target,n);

          return ans;
    }
};