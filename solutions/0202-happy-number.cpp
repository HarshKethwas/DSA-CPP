class Solution {
public:
    bool isHappy(int n) {
unordered_set<int> stoper;

        while(n!=1){
            int temp=n;
            int ans=0;
            while(temp>0){
                int k=temp%10;
                ans+=pow(k,2);
                temp/=10;
            }
            n=ans;
            if(stoper.count(ans)>=1){
                return false;
            }
            stoper.insert(ans);
        }
        return true;  
    }
};