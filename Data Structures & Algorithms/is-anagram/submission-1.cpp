class Solution {
public:
    bool isAnagram(string s, string t) {
      //Hash Map
      if(s.length()!=t.length()){
        return false;
      }
      unordered_map<char,int>mp;
      for(int i=0;i<s.length();i++){
        mp[s[i]-'a']++;
        mp[t[i]-'a']--;
      }
      for(int i=0;i<26;i++){
        if(mp[i]!=0){
            return false;
        }
      }
      return true;
    }
};
