class Solution {
public:
    long long sumAndMultiply(int n) {
        long long sum=0;
        long long num=0;
        int ind=0;
        while(n!=0){
            int rem=n%10;
            if(rem!=0){
                sum=rem*pow(10,ind) +sum;
                num+=rem;
                ind++;
            }
            n=n/10;
            
        }
        long long  ans= sum*num;
        return  ans;
    }
};