class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
        vector<int>k=nums;
        vector<vector<int>> ans;
     
        while(k.size()>0){
            vector<int> temp;
            unordered_set<int> j;
            for(int i=0;i<k.size();i++){
                if(j.count(k[i])<=0){
                    temp.push_back(k[i]);
                    j.insert(k[i]);
                    k.erase(k.begin()+i);
                    i--;
                }

            }
            ans.push_back(temp);
            
            
        }

return ans;
    }
};