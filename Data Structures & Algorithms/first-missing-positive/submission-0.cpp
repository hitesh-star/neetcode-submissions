class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
       int n=nums.size();
       bool contains1=false;

       for(int i=0;i<n;i++){
        if(nums[i]==1){
          contains1=true;
        }if(nums[i]<=0 || nums[i]>n){
          nums[i]=1;//kyunki hmara 0 se neeche aur n se upar ans ho hi nhi skta,to usko 1 bna denge
        }
       }

       if(contains1==false){
        return 1;//yani 1st number hi present nhi h
       }

       for(int i=0;i<n;i++){
         int num=abs(nums[i]);
         int idx=num-1;

         if(nums[idx]<0){
            continue;//agar phele hi -ve h to continue,kyunki dobara -ve karenge to +ve ho jayega
         }
         nums[idx]*=-1;//wrna -ve krdo
       }

       for(int i=0;i<n;i++){
        if(nums[i]>0){
          return i+1; //agar nums[i]>0 h mtlb hume i+1 p nhi mila hoga -ve isliye i+1 hi iska ans hoga  
        }
       }
       return n+1;//aur agar sare -ve hue mtlb hume sare mil gye honge isliye n+1 nhi mila hoga aur wohi ans hoga
    }
};