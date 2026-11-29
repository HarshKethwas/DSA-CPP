class Solution {
public:
    int minSteps(string s, string t) {
        unordered_map<char,int> occ;
        int ans=0;
        for(auto i: s){
            occ[i]++;
        }
        for(auto i: t){
            if(occ[i]>0){
                occ[i]--;
            }
            else{
                ans++;
            }
        }
return ans;
    }
};