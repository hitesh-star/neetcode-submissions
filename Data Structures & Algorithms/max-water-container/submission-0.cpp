class Solution {
public:
    int maxArea(vector<int>& heights) {
        //Time: O(n)
        //Space: O(1)
       int l=0,r=heights.size()-1;
       int mxArea=0;
       while(l<r){
        int h=min(heights[l],heights[r]);//yeh imp h h,min of heights[l],heights[r] hoga
        int w=r-l;
        mxArea=max(mxArea,h*w);

        if(heights[l]>heights[r]){
            r--;
        }else{
            l++;
        }
       }
       return mxArea; 
    }
};
