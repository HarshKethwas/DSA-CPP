class Solution {
public:
    bool isValid(string s) {
        stack<char> k;
        if (s.size() == 1) {
            return false;
        }
        
        
        
        for (int i = 0; i < s.size(); i++) {
            if(k.empty()){
                 if(s[i]=='(') k.push(')');
                else if(s[i]=='{') k.push('}');
                    else if(s[i]=='[') k.push(']');   
                else return false;
                
                continue;
            }
            if(k.top()!=s[i]){
                if(s[i]=='(') k.push(')');
                else if(s[i]=='{') k.push('}');
                    else if(s[i]=='[') k.push(']');
                else return false;
            }
            else
               k.pop();
            
        }

     return k.empty();
    }
};