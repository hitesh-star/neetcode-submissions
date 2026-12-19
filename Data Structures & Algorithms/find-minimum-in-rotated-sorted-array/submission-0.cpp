class Solution {
public:
    int findMin(vector<int> &nums) {
        //first we will find the index of min element,kyunki jo min ele ka index hoga utni hi baar array rotate hua hoga
        int n=nums.size();
        int l=0,r=n-1;

        //IMP NOTE-is ques m nums[r] ko nums nums[mid] se compare krna acha rahega kyunki min element se right tk ka arrya sorted hoga
        while(l<r){
            int mid=l+(r-l)/2;
            if(nums[mid]>nums[r]){
              //agar nums[mid],nums[r] se bda h iska mtlb minEle right side m hi hoga
              l=mid+1;  
            }else {
              r=mid;//kyunki ans nums[mid],nums[mid-1] dono ho skta h ,a
            }
        }
        return nums[l];//yahan nums[l],nums[r] dono return kr skte h
    }
};
