class Solution {
public:
    void sortColors(vector<int>& nums) {
       int n=nums.size(); 
       int i=0;//denotes for 0
       int j=0;//denotes for 1
       int k=n-1;//denotes for 2

       while(j<=k){
        if(nums[j]==0){
            swap(nums[i],nums[j]);
            i++;
            j++;//kyunki i apni jagah p aagya aur j bhi aage jayega nhi to i j se greater ho jayega
        }else if(nums[j]==1){
            j++;//j sahi position p aagya to we cn move j
        }else{
            swap(nums[j],nums[k]);
            k--;//k sahi position p aagya to we can move k
        }
       } 
    }
};