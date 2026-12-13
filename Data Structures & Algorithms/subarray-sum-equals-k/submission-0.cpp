class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
      unordered_map<int,int>mp;
      int n=nums.size();
      int result=0;

      int cumulativeSum=0;
      mp.insert({0,1});//0 ko phele hi insert krdo nhi to ans glt aa skta h

      for(int i=0;i<n;i++){
         cumulativeSum+=nums[i];

         if(mp.find(cumulativeSum-k)!=mp.end()){
            result+=mp[cumulativeSum-k];//phele mil chuka h aur jitni baar wo milega utni baar add krna h,na ki 1 baar
         }
         mp[cumulativeSum]++;//cumSum ko insert krdo              
      } 
      return result; 
    }
};