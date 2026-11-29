class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
    sort(tokens.begin(),tokens.end());
    int score=0;
    int i=0;
    int j=tokens.size()-1;
    int maxi=0;
        while(i<=j){
            if(tokens[i]<=power){
                power-=tokens[i];
                score++;
                i++;
                maxi=max(score,maxi);
                
            }
            else if(score>0){
                power+=tokens[j];
                score--;
                j--;
            }else
            break;

        }
        return maxi;
    }
};