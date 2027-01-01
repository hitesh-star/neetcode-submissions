class Solution {
public:
    int maxProfit(vector<int>& prices) {
      int n=prices.size();
      int minI=prices[0],mxPrice=0;
      for(int i=0;i<n;i++){
       mxPrice=max(mxPrice,prices[i]-minI);
       minI=min(minI,prices[i]);
      }
      return mxPrice;  
    }
};
