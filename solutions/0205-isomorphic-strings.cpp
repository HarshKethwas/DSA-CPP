class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char> iso;
        for(int i=0;i<s.size();i++){
    
            if(iso.count(s[i])<=0){
                iso[s[i]]=t[i];
            }
            else if(iso.count(s[i])>0){
                if(iso[s[i]]!=t[i]){
                    return false;
                }
            }
            
        }
        unordered_set<char> hashset;
        for(auto &it:iso){
             cout<<it.second;
            if(hashset.count(it.second)>0){
                return false;
            }
           
            hashset.insert(it.second);
        }
        
        
        
        return true;
        
    }
};