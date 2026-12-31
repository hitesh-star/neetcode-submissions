class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //Time: O(n + m log m)
        //Space: O(m),map+vector
       int n=nums.size();
       unordered_map<int,int>mp;
       vector<int>ans;

       for(int i=0;i<n;i++){
        mp[nums[i]]++;
       }

       vector<pair<int,int>>v;
       for(auto it:mp){
        v.push_back({it.second,it.first});//phele freq store kr rhe,baad m ele kyunki freq k basis p pritn krenge
       }
       sort(v.rbegin(),v.rend());
       for(int i=0;i<k;i++){
         ans.push_back(v[i].second);
       }
       return ans;
    }
};
