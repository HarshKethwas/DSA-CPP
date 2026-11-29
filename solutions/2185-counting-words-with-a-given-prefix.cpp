class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int count=0;
       for (string x:words ){
        bool check =true;
        for(int i=0;i<pref.size();i++){
            if(pref[i]!=x[i]){
                check=false;
                break;
            }
        }
        if(check==true){
            count++;
        }
       }
       return count;
    }
};