class Solution {
public:
    int maxArea(vector<int>& heights) {
       int n=heights.size();
       int i=0,j=n-1;
       int area=0;

       while(i<=j){
        int h=min(heights[i],heights[j]);
        int w=j-i;

        area=max(area,h*w);
        if(heights[i]>heights[j]){//kyunki hum width kar rhe h,to height jyda wali rakhenge aur kam wali ko htaynge taki area max. mil sake
            j--;
        }else{
            i++;
        }
       }
       return area; 
    }
};
