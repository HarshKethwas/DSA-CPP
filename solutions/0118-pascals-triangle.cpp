class Solution {
public:
    vector<vector<int>> generate(int numRows) {

        vector<vector<int>> pascals(numRows);
        if(numRows>0)
        pascals[0].push_back(1);
        if(numRows>1){
        pascals[1].push_back(1);
        pascals[1].push_back(1);
        }
        for (int i = 2; i < numRows; i++) {
 pascals[i].resize(i + 1);
                for(int j=0;j<=i;j++){
                    if(j==0){
                        pascals[i][j]=1;
                    }
                    else if(j==i){
                         pascals[i][j]=1;
                    }
                    else if(i>=2&&j>0){
                        cout<<i<<" "<<j<<endl;
                      pascals[i][j]=pascals[i-1][j-1]+pascals[i-1][j];
                    }
                }

            
             
        }

        return pascals;
    }
};