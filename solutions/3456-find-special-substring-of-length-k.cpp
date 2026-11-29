class Solution {
public:
    bool hasSpecialSubstring(string s, int k) {
        bool ans=false;;
        char prev=s[0];
        int count=0;
        if(k==1&& s.length()==1){
            return true ;
        }
        for(int i=0;i<s.length();i++){
            if(prev==s[i]){
                count++;
            }
            else{
                count=1;
                prev=s[i];
            }
            if(count==k){
               if(i+1<s.length()&&s[i+1]!=s[i]){
                   return true;
               }
                else if(i+1>=s.length() ){
                   return true;
                }
                
            }
        }
     return ans;
    }
};