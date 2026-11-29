class Solution {
public:
    bool checkIfPangram(string sentence) {
        bool k=true;
        for(char a='a';a<='z';a++){
            size_t found=sentence.find(a);
            if(found==string::npos){
                k=false;
                break;
            }
        }
        return k;
    }
};