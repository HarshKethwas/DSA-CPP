class Solution {
public:
    int maxScore(string s) {
        int ones=0;
        int zeros=0;
        int ans=0;
        for(char x:s){
            if(x-'0'==1){
ones++;
            }
        }
          for(int i=0;i<s.size()-1;i++){
            if(s[i]-'0'==0){
                zeros++;
            }
            else{
                ones--;
            }
            ans=max(ans,ones+zeros);
        }
        return ans;
    }

};