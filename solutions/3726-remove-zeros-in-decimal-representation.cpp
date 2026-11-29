class Solution {
public:
    long long removeZeros(long long n) {
        long long ans=0;
        long long i=1;
        while(n>0){
            int temp= n%10;
            if(temp!=0){
                if(ans!=0){
            ans= temp* (long long)pow(10,i)+ans;
                    i++;
                }
                else{
                    ans=temp;
                }
                }
            
                n=n/10;
        }

        return ans;
    }
};