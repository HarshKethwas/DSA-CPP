class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        if(grid[0][0]==1){
            return 0;
        }
        int m=grid.size();
         int n=grid[0].size();


          vector<vector<int>> memo(m,vector<int> (n,-1));
            memo[0][0]=1;
    return count(m-1,n-1,memo,grid);

    }

    private:
    int count(int m,int n,  vector<vector<int>> &memo,vector<vector<int>>& grid){

        if(m==0&&n==0){
            return 1;
        }
        else if(m<0 ||n<0){
            return 0;
        }
        else if(grid[m][n]==1){
            return 0;
        }


        if(memo[m][n]!=-1){
            return memo[m][n];
        }
        int up=count(m-1,n,memo,grid);
        int left=count(m,n-1,memo,grid);

        return memo[m][n]=up+left;
    }
};