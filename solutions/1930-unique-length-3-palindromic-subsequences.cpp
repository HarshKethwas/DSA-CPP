class Solution {
public:
    int countPalindromicSubsequence(string s) {
        int ans=0;
        vector<int>first(26,-1);
        vector<int>last(26,-1);

        for(int i=0;i<s.size();i++){
            if(first[s[i]-'a']==-1){
                first[s[i]-'a']=i;
            }
            else {
                last[s[i]-'a']=i;
            }
        }

      
        for(int i=0;i<26;i++){
            if(first[i]==-1){
                continue;
            }
            if(last[i]!=-1){
              unordered_set<char> count;
            for(int j=first[i]+1;j<last[i];j++){

              count.insert(s[j]);

            }
            ans+=count.size();
            }

        }
 
        return ans;
    }
};