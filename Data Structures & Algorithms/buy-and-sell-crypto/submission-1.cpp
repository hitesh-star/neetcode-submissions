class Solution {
public:
    int maxProfit(vector<int>& prices) {
       //sliding window 
       int l=0,r=1;
       int n=prices.size();
       int maxProfit=0;

       while(r<n){
        if(prices[l]<=prices[r]){
            maxProfit=max(maxProfit,prices[r]-prices[l]);
        }else{
            l=r;//nhi to l,r ko point krwado,wo nya 
        }
        r++;
       }
       return maxProfit; 
    }
};
