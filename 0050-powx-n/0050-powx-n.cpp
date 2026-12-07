class Solution {
public:
    double myPow(double x, int n) {
     int flag = 0;
     double ans = 1;
     long long N = n;
     if(N < 0){
        flag =  1;
     N = N*-1;
     }

    while(N > 0){
        if(N%2 == 1){
            ans = ans * x;

            N = N - 1;;
        }
        else {
            N = N /2;
            x = x * x;
        }
    }
    if(flag)
    return (double)1/(double)ans;
    return ans;
    }
};