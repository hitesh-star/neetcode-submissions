class Solution {
public:

    string encode(vector<string>& strs) {
      string ans="";
      int n=strs.size();
      for(int i=0;i<n;i++){
        ans+=to_string(strs[i].length())+'#'+strs[i];//khali # use nhi kr rhe h as a delimiter because agar wo original string m hua to probelm ho skta h,isliye len(string)+ delimiter use kr rhe h 
      }
      return ans;
    }

    vector<string> decode(string s) {
      vector<string>ans;
      int i=0;

      while(i<s.size()){
        int j=i;//j ka kaam '#' dhundna h,jb tk # nhi milta aage badho
        while(s[j]!='#'){
           j++;
        }
        int len=stoi(s.substr(i,j-i));//isse hume length mil jayegi jo extract krni h
        ans.push_back(s.substr(j+1,len));
        i=j+1+len;
      }
      return ans;
    }
};
