class Solution {
public:
    vector<int> zigzagTraversal(vector<vector<int>>& grid) {
        int col=grid.size();
        int row=grid[0].size();
        int i=0,j=0;
        int move=2;
        vector<int> ans;
      while(j<col&&i<row){
        ans.push_back(grid[j][i]);
        if(i+move==row){
            j++;
            move=-2;
            i=row-1;
            continue;
        }
        else if(i+move==row-1){
                i=i+move;
              ans.push_back(grid[j][i]);
               j++;
            move=-2;
            i=row-2;
            continue;
        }
        else if(i==1&&move==-2){
            j++;
            move=2;
            i=0;
            continue;
        }
   i=i+move;

      }
      return ans;
    }
};