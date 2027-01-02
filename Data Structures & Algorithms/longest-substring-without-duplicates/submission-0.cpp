class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int i=0,j=0;
        int maxAns=0;

        while(j<s.length()){
            mp[s[j]]++;
            if(mp.size()>j-i+1){
             //not possible
            }else if(mp.size()==j-i+1){
                maxAns=max(maxAns,j-i+1);
                j++;
            }else{
                while(mp.size()<(j-i+1)){
                    //iska mtlb duplicates h,iska mtlb map m koi to repeating charcters h to wo hume remove krna pdega,yeh condition bhi k unique char wale se alag h
                    mp[s[i]]--;
                    if(mp[s[i]]==0){//agar 0 hogya to remove krdo
                        mp.erase(s[i]);
                    }
                    i++;
                }
                j++;
            }
        }
        return maxAns;
    }
};
