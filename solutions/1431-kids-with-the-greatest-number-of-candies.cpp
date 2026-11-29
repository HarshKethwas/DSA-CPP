class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int high=0;
        vector <bool> tf(candies.size());
        for(int i=0;i<candies.size();i++){
            if(high<candies[i]){
                high=candies[i];
            }
           candies[i]= candies[i]+extraCandies;
        }

        for(int i=0;i<tf.size();i++){
            if(candies[i]>=high){
                tf[i]=true;
            }
            else
            tf[i]=false;
        }
        return tf;
    }
};