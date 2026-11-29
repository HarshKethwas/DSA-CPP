class Solution {
public:
    int maxDistinct(string s) {
        set<char> alpha;
       
        for(char x:s){
            alpha.insert(x);
            
        }

        return alpha.size();
    }
};