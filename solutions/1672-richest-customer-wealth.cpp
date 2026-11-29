class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int ttl=0;
        for(int i=0;i<accounts.size();i++){
            int ttl2=0;
            for(int j=0;j<accounts[i].size();j++){
                ttl2+=accounts[i][j];
            }
            if(ttl<ttl2){
                ttl=ttl2;
            }

        }
        return ttl;
    }
};