class Solution {
public:
    vector<string> partitionString(string s) {
        unordered_set<string> ans;
        vector<string> uniq;
    for(int i=0;i<s.length();i++){
        string temp="";
        
        temp+=s[i];
         if(ans.count(temp)<=0){
            ans.insert(temp);
               uniq.push_back(temp);
             continue;
        }
        i++;
        while(ans.count(temp)>0&&i<s.length()){
            temp+=s[i];
          
            i++;
        }

        if(ans.count(temp)==0){
            ans.insert(temp);
            uniq.push_back(temp);
            i--;
        }
        
    }

        
        return uniq;
    }
};