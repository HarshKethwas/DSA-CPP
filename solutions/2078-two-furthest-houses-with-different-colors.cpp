class Solution {
public:
    int maxDistance(vector<int>& c) {
        int i =0;
        int j= c.size()-1;
        int ans=0;

        while(i<j){
            if(c[i]!=c[j]){
                ans=max(ans,abs(i-j));
                break;
            }
            else{
                j--;
            }
        }
        i=0;
        j=c.size()-1;
          while(i<j){
            if(c[i]!=c[j]){
                ans=max(ans,abs(i-j));
                break;
            }
            else{
                i++;
            }
        }
        return ans;
    }
}; 