class Solution {
public:
    int myAtoi(string s) {
long mini=INT_MIN;
long maxi=INT_MAX;
        long ans = 0;
        int i = 0;
        while (i < s.size()) {
            if (s[i] == ' ') {
                i++;
                continue;
            }

            if (s[i] == '-') {
                i++;
                while (s[i] <= '9' && s[i] >= '0' && i < s.size() ) {
                 
                    ans = s[i] - '0'+ans*10;
                    if(maxi<ans){
                          ans=mini;
                        break;
                    }
                    i++;
                }
                ans=-(ans);
                break;
            }




            else if (s[i] >= '0' && s[i] <= '9'||s[i]=='+') {
                if(s[i]=='+'){
                    i++;
                }
                while (s[i] <= '9' && s[i] >= '0' && i < s.size() ) {
                 
                  
                    ans = s[i] -'0' +ans*10;
                        if(maxi<=ans){
                          ans=maxi;
                        break;
                    }
                    i++;
                }
              
                break;
            }
            else {
                    break;
            }
        }

        return ans;
    }
};