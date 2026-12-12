class Solution {
public:
    string addBinary(string a, string b) {
        int m=a.length()-1,n=b.length()-1;
        
        string res="";
        int sum=0,carry=0;
        while(m>=0 || n>=0){
          sum=carry;

          if(m>=0){
            sum+=a[m]-'0';//a[m] is a character,we need to subtract '0' from it.,kyunki agar dono m se koi ek bhi out of bound hogya,isliye lgaye h yeh condition alag alag m,n k liye
            m--;
          } 
          if(n>=0){
            sum+=b[n]-'0';//b[n] is a character,we need to subtract '0' from it.
            n--;
          }
          res.push_back((sum%2==0)?'0':'1');//res m hume character chahiye
          carry=sum/2;//carry=(sum>0)?1:0
        }

        //ab last m dekhenge ki agar carry bacha hua h to use bhi daal denge nhi to nhi dalnege
        if(carry){
            res.push_back('1');
        }
        reverse(res.begin(),res.end());
        return res;
    }
};