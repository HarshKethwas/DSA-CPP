class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ans=0;
        set<char> ch;
        int curind=0;

        for(int i=0;i<s.length();i++){
            if(ch.count(s[i])>0){
                while(s[curind]!=s[i]){
                    ch.erase(s[curind]);
                    curind++;
                }
                curind++;
               
            }
            else{
                ch.insert(s[i]);
            }
            int n=ch.size();
ans= max(ans,n);
        }
        return ans;
    }
};