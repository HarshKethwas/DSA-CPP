class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        vector<vector<int>> memo(grid.size(),vector<int>(grid[0].size(),-1));
        memo[0][0]=grid[0][0];
       return mini(grid.size()-1,grid[0].size()-1,grid,memo);

    }
    private:

  int  mini(int m,int n,vector<vector<int>>& grid,vector<vector<int>>& memo ){
           if(m<0||n<0){
                return INT_MAX;
            }
            if(m==0&&n==0){
                return grid[m][n];
            }
           if(memo[m][n]!=-1){
                return memo[m][n];
            }
          

            int up=mini(m-1,n,grid,memo);
            int left=mini(m,n-1,grid,memo);
            return memo[m][n] = min(up,left)+grid[m][n];

    }
};