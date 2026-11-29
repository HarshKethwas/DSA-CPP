class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        for (int i = 0; i < words.size(); i++) {
            bool jk = false;
            if (words[i].length() % 2 == 0) {
                jk = even(words[i]);
                if (jk == true) {
                    return words[i];
                }
            }

            else if (words[i].length() % 2 != 0) {
                jk = odd(words[i]);
             
                if (jk == true) {
                    return words[i];
                }
            }
        }
        return "";
    }



    bool even(string k) {
        int last = k.length() - 1;
        bool sahi=true;
        for (int j = 0; j <= (k.length() / 2) -1; j++) {

            if (k[j]!= k[last]) {
                sahi=false;
                break;
            }
            else
                last--;
        }
        return sahi;
    }


       bool odd(string k) {
        int last = k.length() - 1;
        bool sahi=true;
        for (int j = 0; j < (k.length() / 2); j++) {

            if (k[j]!= k[last]) {
                sahi=false;
                break;
            }
            else{
          
                last--;
            }
        }
    
        return sahi;
    }

   
};