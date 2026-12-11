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
       int slow=n,fast=n;

       while(true){
        slow=sumOfSquareOfDigits(slow);
        fast=sumOfSquareOfDigits(sumOfSquareOfDigits(fast));

        if(fast==1){
            return 1;
        }
        if(slow==fast){
            return false;
        }
       } 
    }
};
