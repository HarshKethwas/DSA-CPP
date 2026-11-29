class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
       set<string> ans;
        string check[]={".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};
        for(string word: words){
        string k="";
        for(char c: word){
            k+=check[c-'a'];
        }
        ans.insert(k);
        }
        return ans.size();
    }
};