class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.size()==0){
            return "";
        }
        string old=strs[0];
        for(int i=1;i<strs.size();i++){
            int newe=0;
            for(int j=0;j<old.size();j++){
                if(strs[i][newe]!=old[j]){
                    break;
                }
                newe++;
            }
            old=old.substr(0,newe);
        }
        return old;
    }
};