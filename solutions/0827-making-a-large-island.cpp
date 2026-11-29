class Solution {
private:
    int expland(vector<vector<int>>& grid, int islands, int i, int j) {
        if (i < 0 || i >= grid.size() || j < 0 || j >= grid[0].size() ||grid[i][j] != 1){
            return 0;
        }
        grid[i][j]=islands;
        return 1+expland(grid,islands,i+1,j)+expland(grid,islands,i-1,j)+expland(grid,islands,i,j+1)+expland(grid,islands,i,j-1);
    }

public:
    int largestIsland(vector<vector<int>>& grid) {
        unordered_map<int, int> uislands;
        int islands = 2;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == 1) {
                    uislands[islands] = expland(grid, islands, i, j);
                    islands++;
                }
            }
        }
   if (uislands.empty()) {
            return 1;
        }
        if (uislands.size() == 1) {
            --islands;
            return(uislands[islands] == grid.size() * grid[0].size())
                       ? uislands[islands]
                       : uislands[islands] + 1;
        }
int maxland=1;
            for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == 0) {
                    int top=0;
                    int bottom=0;
                    int left=0;
                    int right=0;
                    set<int> unique;
                    if(i>=1&&i< grid.size()){
                        unique.insert(grid[i-1][j]);
                    }
                     if(i>=0&&i< grid.size()-1){
                        unique.insert(grid[i+1][j]);
                    }
                     if(j>=0&&j< grid[0].size()-1){
                        unique.insert(grid[i][j+1]);
                    }
                     if(j>=1&&j< grid.size()){
                        unique.insert(grid[i][j-1]);
                    }
                    int maxi=1;
                    for(auto i:unique){
                        maxi+=uislands[i];
                    }
                   maxland=max(maxland,maxi);
                }
            }
        }
        return maxland;
    }
};