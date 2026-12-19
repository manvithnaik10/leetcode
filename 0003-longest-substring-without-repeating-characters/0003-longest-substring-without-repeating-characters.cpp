class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> Map;

        int maxl = 0;
        int l = 0,r = 0;
        while( r < s.size()){
         
         char x = s[r];

            while(Map[x] == 1 ){

              
                Map[s[l]] = 0;
                
                l++;
            }
            Map[x] = 1;
          
          maxl = max(r-l+1,maxl);
             r++;
        }
        return maxl;
    }
};