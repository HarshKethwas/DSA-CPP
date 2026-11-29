class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        vector<vector<int>> memo(triangle.size(), vector<int>(triangle.size(),-1));
        return path(0,0,triangle,memo);
    }

    private:
    int path(int m , int n ,vector<vector<int>>& triangle,vector<vector<int>>& memo){
        if(m==triangle.size()-1){
            return triangle[m][n];
        }
        if(memo[m][n]!=-1){
            return memo[m][n];
        }
        int left=path(m+1,n,triangle,memo);
        int right=path(m+1,n+1,triangle,memo);


        return memo[m][n]=min(left,right)+triangle[m][n];
    }
};