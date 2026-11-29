class Solution {
public:
    string reverseWords(string s) {
        string k="";
        for(int i=0;i<=s.length();i++){
            if(s[i]==' '|| s[i]=='\0'){
            for(int j=i-1;j>=0;j--){
                if(s[j]==' '){
                    break;
                }
                else{
                    k+=s[j];
                }
            }
            k+=' ';
            }
        }
       k.pop_back();
        return k;
    }
};