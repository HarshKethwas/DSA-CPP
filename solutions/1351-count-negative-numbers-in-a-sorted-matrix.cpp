class Solution {

public:
    int countNegatives(vector<vector<int>>& grid) {
        int n=grid.size() , count=0,ans=0;
       int j=grid[0].size()-1; 
        for(int i=0;i<n;i++){ 

         while(j>=0){
            if(grid[i][j]<0){ 
                j-- ; 
            
                count++;
                if(j<0){
                  
                    break;
                }
              
            }
            else{
               ans+=count;
               break;
            }
          }
if(j==-1){
  ans+=count;
}

        }
        return ans;
    }
};
 