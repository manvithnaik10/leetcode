class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int  n  = prices.size();
      int minprice = prices[0];

      for(int i = 0 ; i < n; i++ ){
        if(minprice > prices[i])
        minprice = prices[i];
        
     if(prices[i] - minprice > profit )
     profit  = prices[i] - minprice;
      }
        return profit; 
    }
 
};