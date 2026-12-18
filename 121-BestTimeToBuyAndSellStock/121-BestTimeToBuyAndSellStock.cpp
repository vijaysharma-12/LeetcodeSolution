// Last updated: 18/12/2026, 16:11:09
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        
        int n=prices.size(); 
        vector<int> bestbuy(100000);
        bestbuy[0]=INT_MAX;
        for (int i = 1; i < n; i++){
            bestbuy[i]=min(bestbuy[i-1],prices[i-1]);
        }
        int maxprofit=0;
        for(int j=0; j<n; j++){
          int currprofit = prices[j] - bestbuy[j];
          maxprofit=max(maxprofit,currprofit);
        }
        return maxprofit;
  }
};