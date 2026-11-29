class Solution {
public:
    int maxDifference(string s) {
        int odd=INT_MIN;
       int even=INT_MAX;

        map<char,int> freq;
     
        for(char ch:s){
            freq[ch]++;
        }
      for(auto& ch:freq){

            if(ch.second %2==0){
                even=min(even,ch.second);
            }
            else{
                  odd=max(odd,ch.second);
            }

        }
   if (odd == INT_MIN) {
            // No odd-count characters
            return -1; // Or handle as per requirements
        }
        if (even == INT_MAX) {
            // No even-count characters
            return -1; // Or handle as per requirements
        }

        return odd-even;
        
    }
};