class Solution {
public:
    bool isAcronym(vector<string>& words, string s) {
    string shabd="";
       
        for(int i=0;i<words.size();i++){
            shabd+=words[i][0];


        }

if(s==shabd){
    return true;
}
else
return false;


    }
};