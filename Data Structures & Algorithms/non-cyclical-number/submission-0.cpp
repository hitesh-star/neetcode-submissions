class Solution {
public:
    int sumOfSquareOfDigits(int n){
      int sum=0;
      while(n){
        int remainder=n%10;
        sum+=remainder*remainder;
        n/=10;
      }
      return sum;
    }

    bool isHappy(int n) {
     set<int>st;
     
     while(n!=1){
     if(st.find(n)!=st.end()){
        return false;
     }   
     st.insert(n);
     n=sumOfSquareOfDigits(n);
     }
     return true;
    }
};
