class Solution {
public:
    string convertToTitle(int columnNumber) {
      string res="";
      while(columnNumber>0){
        columnNumber--;//kyunki isme hum A ko 1 le rhe h,isiye
        int remainder=columnNumber%26;
        char ch=remainder+'A';
        res.push_back(ch);
        columnNumber/=26;
      }
      reverse(res.begin(),res.end());
      return res;  
    }
};