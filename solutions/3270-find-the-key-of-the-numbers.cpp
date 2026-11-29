class Solution {
public:
    int generateKey(int num1, int num2, int num3) {

      string a=to_string(num1);  
       string b=to_string(num2);  
        string c=to_string(num3);  
        string ans="";
        while(a.length()!=4){
            a='0'+a;
        }
          while(b.length()!=4){
            b='0'+b;
        }
          while(c.length()!=4){
            c='0'+c;
        }

        for(int i=0;i<4;i++){
            ans+=to_string(min({a[i]-'0',b[i]-'0',c[i]-'0'}));
        }

        return stoi(ans);
    }
};