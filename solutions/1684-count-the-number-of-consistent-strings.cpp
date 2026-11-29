class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        set<char> allow(allowed.begin(),allowed.end());
     
        int ans=0;
        for(string word:words){
            int k=0;
            for(char c:word){
                if(allow.count(c)==0){
                    k=1;
                    break;
                }
            }
            if(k==0){
            ans++;
            }
        }
        return ans;
    }
};