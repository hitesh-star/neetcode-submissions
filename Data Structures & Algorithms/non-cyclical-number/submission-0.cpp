class Solution {
public:
    int sumOfSquareOfDigits(int n){
      int sum=0; 

      while(n){
        int digit=n%10;
        sum+=(digit*digit);
        n/=10;
      }
      return sum;
    }

    bool isHappy(int n) {

     int slow=n,fast=n;
     while(true){//infinite loop
      slow=sumOfSquareOfDigits(slow);
      fast=sumOfSquareOfDigits(sumOfSquareOfDigits(fast));

      if(fast==1){//imp. yeh condition phele check karenge,baad m fast==slow wali nhi to ans galat aayega.agar fast 1 hogya mtlb ki  
        return true;
      }

      if(slow==fast){
        return false;
      }
      
     }
    }
};
