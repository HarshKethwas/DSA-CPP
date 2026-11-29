class Solution {
public:
    bool canConstruct(string ran, string mag) {
        int k = 0;
        int ses = ran.size();
        int ind = 0;
        while (ran[ind] != '\0') {
            
            for (int i = 0; i <= mag.size(); i++) {

                if (ran[ind] == mag[i]) {
                    ind++;
                    mag.erase(i,1);
                    cout << ind;
                    k = 1;
                    cout <<i;
                    break;
                } 
                else
                    k = 0;
            }

            if (k==0)
                return false;

        }

        return true;
    }
};