class Solution {
public:
    string customSortString(string order, string s) {
        map<char,int> srt;
        for(auto i:s){
            srt[i]++;
        }

        string ans="";
        for(auto i:order){
            if(srt.count(i)>0){
            
                while(srt[i]>0){
ans+=i;
srt[i]--;
                }
            }
        }
        for(auto it=srt.begin();it!=srt.end();it++){
            while(it->second>0){
                ans+=it->first;
                it->second--;
            }
        }



return ans;
    }
};