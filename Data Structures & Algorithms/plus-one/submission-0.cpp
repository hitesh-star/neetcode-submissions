class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
       int n=digits.size(); 
       int i=n-1;

       while(i>=0){
        if(digits[i]<9){
          digits[i]+=1;
          return digits;  
        }
        digits[i]=0;//yani yeh 9 tha,aur 9+1=10,so iska 0 aaya aur 1 carry forward ho gya
        i--;
       } 

       //agar digits[i] kabhi<9 hua hi nhi,iska mtlb sari digits 9 thi,to isme hume 1 beginning m add krna pdega
       digits.insert(digits.begin(),1); 
       return digits;
    }
};
