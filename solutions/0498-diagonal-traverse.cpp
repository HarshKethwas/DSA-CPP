class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        vector<int> res;
        int m=mat.size();
        int n=mat[0].size();
        int i=0,j=0;
        int k=0;
        if(m==1){
            for(int i=0;i<n;i++){
                res.push_back(mat[0][i]);
            }
            return res;
        }
          if(n==1){
            for(int i=0;i<m;i++){
                res.push_back(mat[i][0]);
            }
            
        }
        while(res.size()!=m*n){
            if((i>=0&&j>=0)&&(i<m&&j<n)){
            res.push_back(mat[i][j]);
            }
            if((k==0&&i==0)){
                k=1;
                j++;   
                if(j==n){
                    i++;
                    j--;
                }
            }
            else if((k==1&&j<0)||(k==1&&i==m-1)){
                k=0;
                j++;
                
            }
            else if((k==1&&j>=0)&&(i<m-1)){
                i++;
                j--;
            }
            else if(k==0&&i>0){
                i--;
                j++;
            }
            
        }
        return res;
    }
};