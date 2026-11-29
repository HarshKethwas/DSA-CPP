class Solution {
    private:

    bool isPrime(int n) {
        if (n <= 1) {
            return false;
        }
   
        for (int i = 2; i * i <= n; ++i) {
            if (n % i == 0) {
                return false;
            }
        }
        return true;
    }
public:
    bool checkPrimeFrequency(vector<int>& nums) {
        map<int,int> ans;
        for( int num:nums){
            ans[num]++;
          
        }

        for(auto num:ans){
            
          int freq=num.second;
            if(isPrime(freq)){
                return true;
            }
        }
    
    return false;
    }
};