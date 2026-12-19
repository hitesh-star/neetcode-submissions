class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       int ans=0; 
       unordered_map<char,int>mp;

       int i=0,j=0;
       while(j<s.length()){
        mp[s[j]]++;

        if((j-i+1)==mp.size()){
           ans=max(ans,j-i+1); //can be a possible ans,window size is j-i+1,
        }else if((j-i+1)>mp.size()){
          //mtlb duplicate aa chuke h,ab use remve krna pdega
          while(mp.size()!=(j-i+1)){
            mp[s[i]]--;//jb tk barabr nhi ho jate ,s[i] map se nikalte raho
            if(mp[s[i]]==0){
                mp.erase(s[i]);//aur agar 0 hogye to remove kro kyunki bhale hi mp[s[i]] 0 hogya par uska size whi rhega jb tk remove nhi kroge
            }
            i++;
          }
        }
        j++;
       }
       return ans;
    }
};
