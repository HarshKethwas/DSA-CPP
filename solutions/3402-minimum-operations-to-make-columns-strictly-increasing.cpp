class Solution {
public:
    int minimumOperations(vector<vector<int>>& grid) {
        int count=0;
        for(int i=0;i<grid[0].size();i++){
            int temp=grid[0][i];

             for(int j=1;j<grid.size();j++){

                while(grid[j][i]<=temp){
                    count++;
                    grid[j][i]++;
                }

                temp= grid[j][i];
             }
        }
        return count;
    }
};