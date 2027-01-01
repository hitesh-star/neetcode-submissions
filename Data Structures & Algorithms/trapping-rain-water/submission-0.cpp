class Solution {
public:
    //min(leftMax,rightMax)-height[i]
    vector<int>getLeftMax(vector<int>& height){
      int n=height.size();  
      vector<int>leftMax(n);

      leftMax[0]=height[0];
      for(int i=1;i<n;i++){
        leftMax[i]=max(leftMax[i-1],height[i]);
      }
      return leftMax;
    }
    vector<int>getRightMax(vector<int>& height){
      int n=height.size();
      vector<int>rightMax(n);

      rightMax[n-1]=height[n-1];
      for(int i=n-2;i>=0;i--){
        rightMax[i]=max(rightMax[i+1],height[i]);
      }
      return rightMax;
    }

    int trap(vector<int>& height) {
      //for every index,jo left m max h us building k,right m max h us bulding k,un dono ka minimum - height[i]
      vector<int>leftMx=getLeftMax(height);
      vector<int>rightMx=getRightMax(height);
   
      int n=height.size();
      int sum=0; 
      for(int i=0;i<n;i++){
        int h=min(leftMx[i],rightMx[i])-height[i];
        int w=1;

        sum+=h*w;
      }
      return sum;
    }
};
