class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int ans=0;
        unordered_map<char,int> occur;
        for(int i=0;i<stones.size();i++){
            occur[stones[i]]++;
        }
        
        for(int i=0;i<jewels.size();i++){
            
            if(occur[jewels[i]]>0){
                ans+=occur[jewels[i]];
            }
        }
        return ans;
    }
};