class Solution {
public:
    int findPivotIndex(vector<int>& nums){
       int l=0,r=nums.size()-1;
       while(l<r){
       int mid=l+(r-l)/2; 
       if(nums[mid]>nums[r]){
        l=mid+1;
       }else{
        r=mid;
       } 
     }
     return l;
    }
    
    int binarySearch(vector<int>& nums,int l,int r,int target){
     while(l<=r){//l<=r,remember this
        int mid=l+(r-l)/2;
        if(nums[mid]==target){
            return mid;
        }else if(nums[mid]>target){
            r=mid-1;
        }else{
            l=mid+1;
        }
     }
     return -1;
    } 

    int search(vector<int>& nums, int target) {
     int n=nums.size();   

     //sabse phele hum min nikal lenge,phir l se mid-1,mid se r tk ko,pivot index
     int pivot=findPivotIndex(nums);
     int idx=binarySearch(nums,0,pivot-1,target);
     if(idx!=-1){
        return idx;
     }
     return binarySearch(nums,pivot,nums.size()-1,target);
    }
};
