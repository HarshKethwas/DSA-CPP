class Solution {
public:
    int uniquePaths(int m, int n) {
    vector<vector<int>> memo(m,vector<int> (n,-1));
memo[0][0]=1;
    return count(m-1,n-1,memo);

    }

    private:
    int count(int m,int n,  vector<vector<int>> &memo){
        if(m==0&&n==0){
            return 1;
        }
        else if(m<0 ||n<0){
            return 0;
        }
        if(memo[m][n]!=-1){
            return memo[m][n];
        }
        int up=count(m-1,n,memo);
        int left=count(m,n-1,memo);

        return memo[m][n]=up+left;


    }
};