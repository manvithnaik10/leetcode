class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int lsum  = 0, maxs = 0;

        int i ;
        for( i = 0 ; i < k ; i++){
            lsum = lsum + cardPoints[i];
        }
         int r = n-1;
         maxs = lsum;
        for(i = k-1;i >= 0; i--){
             lsum = lsum - cardPoints[i];
             lsum = lsum + cardPoints[r];
             maxs = max(maxs,lsum);
            r--;
        }
        return maxs;
    }
};