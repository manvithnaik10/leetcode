#include <cmath>
class Solution {
public:
    bool judgeSquareSum(int c) {
        long long l = 0 , h = sqrt(c);
          
           while(l <= h){      
         long long sum  = (long long )l*l + (long long)h * h;

         if(sum == c)
         return true;
         else if(sum  > c){
            h--;
         }
         else {
            l++;
         }
        } 
        return false;
    }
};