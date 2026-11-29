class Solution {
public:
    vector<string> cellsInRange(string s) {

     
        char shurwat = s[0];
        char khtm = s[3];
        char kitnibar = s[4];
           vector<string> yele;
        for (char i = shurwat; i<=khtm; i++) {
            for (char j =s[1]; j <= kitnibar; j++) {
               char arr [] = {i, j, '\0'}; 
        string s(arr);
           yele.push_back(s);
            }
        }

        return yele;
    }
};