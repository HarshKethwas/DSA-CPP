class Solution {
public:
    string decodeMessage(string key, string message) {
        unordered_map<char,char> decode;
  cout<<key.length();
        char a='a';
       for(int i=0;i<key.size();i++){
            if(key[i]==' '||decode.count(key[i])>0){
            continue;
            }
            
            decode[key[i]]=a;
            a++; // increment a after each iteration
        }
     
        string ans="";
        for(int i=0;i<message.size();i++){
            if(message[i]==' '){
                ans+=" ";
                continue;
            }
            ans+=decode[message[i]];
        }
        return ans;
    }
};
