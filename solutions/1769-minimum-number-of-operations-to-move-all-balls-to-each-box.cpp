class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n=boxes.size();
        vector<int> ans;
        unordered_set<int> ind;
        for( int i=0;i<n;i++){
            if(boxes[i]=='1'){
                ind.insert(i);
            }
        }
          for( int i=0;i<n;i++){
            int diff=0;
            for(auto x:ind){
                diff+=abs(x-i);
            }
            ans.push_back(diff);
        }

return ans;
    }
};