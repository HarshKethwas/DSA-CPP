class Solution {
public:
    string defangIPaddr(string address) {
        string naya="";
        for(int i =0;i<address.length();i++){
             if(address[i]=='.'){
                naya+="[.]";
            }
            else
            naya+=address[i];
           
        }
        return naya;
    }
};