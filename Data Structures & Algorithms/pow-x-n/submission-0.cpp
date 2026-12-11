class Solution {
public:
    double solve(double x,long n){
     if(n==0)return 1;
     if(n<0)return solve(1/x,-n);//-n range se bahar jaa skta h isliye long lia h
     if(n%2==0) return solve(x*x,n/2);//binary exponentiation
     else return x*solve(x*x,(n-1)/2);
    }

    double myPow(double x, int n) {
      return solve(x,long(n));  
    }
};
