class Solution {
public:
    bool doesValidArrayExist(vector<int>& derived) {
        vector<int> bit{0};
        int ind=0;
        for(int i=0;i<derived.size()-1;i++){
         bit.push_back(derived[i]^bit[ind++]);
        }
        bool ans=true;
      
      if(bit[ind]^bit[0]==derived[derived.size()-1]){
        return true;
      }
      
return false;
    }
};