class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
      vector<int>result;  
      int count1=0,maj1=NULL;
      int count2=0,maj2=NULL;
      int n=nums.size();

      for(int i=0;i<n;i++){
        //remember,first increment count1,count2,then check count1==0,count2==0,because it can give wrong ans
        if(nums[i]==maj1){
           count1++; 
        }else if(nums[i]==maj2){
           count2++;
        }else if(count1==0){
           maj1=nums[i];
           count1=1;
        }else if(count2==0){
            maj2=nums[i];
            count2=1;
        }else{
            count1--;
            count2--;
        }
      } 
      int freq1=0,freq2=0;
      for(int &num:nums){
        if(num==maj1){
            freq1++;
        }if(num==maj2){
            freq2++;
        }
      } 
      if(freq1>floor(n/3))result.push_back(maj1);
      if(freq2>floor(n/3))result.push_back(maj2);
      return result;
    }
};