class Solution {
public:
    string sortSentence(string s) {
        string naya="";
        char num='1';
     for(int i=0;i<s.length();i++){
         if(num==s[i]){
           int  pur=i;
             for(int j=pur;j>=0;j--){

                 if(s[j]==' '|| j==0){
                     if(j==0){
                         pur=j;
                         break;
                     }
                     pur=j+1;
                 break;
                 }
             }
            while(s[pur]!=num){
                naya+=s[pur];
                pur++;

            }


naya+=" ";
             num++;
             i=0;
         }

     }
       

     naya.pop_back();
        
        return naya;
    }
};