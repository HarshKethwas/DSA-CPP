class Solution {
public:
    int minLengthAfterRemovals(string s) {
        int a=0;
        int b=0;
        for(char c:s){
            if(c=='a'){
                a++;
            }
            else{
                b++;
            }
        }

        int ans=abs(a-b);
        return ans;
    }
};