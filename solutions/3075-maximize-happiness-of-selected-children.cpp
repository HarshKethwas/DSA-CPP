class Solution {
public:
    long long maximumHappinessSum(vector<int>& happiness, int k) {
        long long ans=0;
        int dec=0;
        sort(happiness.begin(),happiness.end(),greater<int>());
        for(int i=0;i<k;i++){
            if(happiness.front()-dec<=0){
                break;
            }
            ans+=happiness.front()-dec;
            dec++;
            happiness.erase(happiness.begin());
            
        }
        return ans;
    }
};