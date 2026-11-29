class Solution {
public:
    int maxPathScore(vector<vector<int>>& grid, int k) {
        int m=grid.size();
        int n=grid[0].size();

        const int NP= -1e9;
        vector<vector<vector<int>>> dp(2,vector<vector<int>>(n,vector<int>(k+1,NP)));
        for(int i=0;i<m;i++){
            for( int j=0;j<n;j++){
                for(int l=0;l<=k;l++){
                    dp[i%2][j][l]=NP;
                }
                    
                    int val=grid[i][j];

                    int cc=0;
                    int cs=0;
                    if(val==0){
                        cc=0;
                        cs=0;
                    }
                     else if(val==1){
                         cc=1;
                         cs=1;
                     }   
                    else if(val==2){
                        cc=1;
                        cs=2;
                        
                    }

                    for(int o=cc;o<=k;o++){
                        int bestprev=NP;
                        if(i==0&&j==0){
                            if(cc<=k)
                                dp[i%2][j][cc]=cs;
                            continue;
                        }
                        if(i>0&&dp[(i-1)%2][j][o-cc]!=NP){
                            bestprev=max(bestprev,dp[(i-1)%2][j][o-cc]);
                        }

                          if(j>0&&dp[i%2][j-1][o-cc]!=NP){
                            bestprev=max(bestprev,dp[i%2][j-1][o-cc]);
                        }

                        if(bestprev!=NP){
                            dp[i%2][j][o]=bestprev+cs;
                        }
                        
                    }
            }
        }
        int ans=*max_element(dp[(m-1)%2][n-1].begin(),dp[(m-1)%2][n-1].end());
        return (ans<0?-1 :ans);

        
    }
};