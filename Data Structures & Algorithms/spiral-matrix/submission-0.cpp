class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
      int m=matrix.size();
      int n=matrix[0].size();

      int dir=0;

      vector<int>res;
      int up=0,down=m-1,left=0,right=n-1;
      while(up<=down && left<=right){
        if(dir==0){
          for(int i=left;i<=right;i++){
            res.push_back(matrix[up][i]);
          }
          up++;
        }
        if(dir==1){
          for(int i=up;i<=down;i++){
            res.push_back(matrix[i][right]);
          }
          right--;
        }
        if(dir==2){
          for(int i=right;i>=left;i--){
            res.push_back(matrix[down][i]);
          }
          down--;
        }
        if(dir==3){
          for(int i=down;i>=up;i--){
            res.push_back(matrix[i][left]);
          }
          left++;
        }
        dir++;
        if(dir==4){
            dir=0;
        }
      } 
      return res; 
    }
};
