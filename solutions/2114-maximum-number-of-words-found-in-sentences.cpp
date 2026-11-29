class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int count,maxi=0;
        for(int i =0;i<sentences.size();i++){
            count=0;
            for(int j=0;j<=sentences[i].length();j++){
                if(' '==sentences[i][j]){
                    count++;
                }

            }
            count=count+1;
            if(maxi<count){
                maxi=count;
            }

        }
        return maxi;
    }
};