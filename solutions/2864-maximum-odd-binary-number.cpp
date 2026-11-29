class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int k=0;
        for(int i=0;i<s.size()-1;i++){
            if(s[i]=='1'){
                if(s.back()=='0'){
                    s[i]='0';
                    s[s.size()-1]='1';
                }
                else if(i!=k){
                    s[k]='1';
                    s[i]='0';
                    k++;
                }else if(i==k){
                    k++;
                }
                

            }

        }
        return s;
    }
};