class Solution {
public:
    string resultingString(string s) {
       
  string ans="";
        for(char ch:s){
           
            if(ans.length()!=0&&(ans.back()-ch==1||ans.back()-ch==-1||ans.back()-ch==-25||ans.back()-ch==25)){
                ans.pop_back();
            }
            else{
                ans+=ch;
            }
           
        }
        return ans;
    }
};