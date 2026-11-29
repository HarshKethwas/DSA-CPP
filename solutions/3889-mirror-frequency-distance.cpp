class Solution {
public:
    int mirrorFrequency(string s) {
        map<char,int> freq;
        set<char> check;
        int ans=0;
        for(char ch:s){
            freq[ch]++;
        }

        for(int i=0;i<s.size();i++)
            {
               char m;
                if(s[i]>='a'&&s[i]<='z'){
                    m='z'-(s[i]-'a'); 
                    if(!check.count(m)||!check.count(s[i])){
                   ans+= abs(freq[s[i]]-freq[m]);
                    check.insert(s[i]);
                    check.insert(m);
                    }
                }
                else{
                    m='9'-(s[i]-'0');
                     if(!check.count(m)||!check.count(s[i])){
                    ans+= abs(freq[s[i]]-freq[m]);
                    check.insert(s[i]);
                    check.insert(m);
                     }
                }
            }
        return ans;
    }
};