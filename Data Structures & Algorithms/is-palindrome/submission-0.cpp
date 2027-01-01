class Solution {
public:
    bool isAlphaNum(char c){
      return (c>='a' && c<='z')||(c>='A' && c<='Z')||(c>='0' && c<='9');
    }

    bool isPalindrome(string s) {
      //T.C=0(n),S.C=0(1)  
      int l=0,r=s.length()-1; 
      while(l<r){
        while(l<r && !isAlphaNum(s[l])){//dono pointers k liye check krna chahiye s[l],s[r]
         l++;
       }while(r>l && !isAlphaNum(s[r])){//dono pointers k liye check krna chahiye s[l],s[r]
         r--;
       } 
       if(tolower(s[l])!=tolower(s[r])){
        return false;
       }
       l++;r--;
      }
      return true; 
    }
};
