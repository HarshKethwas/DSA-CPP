class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int res = 0 ;
        int j;
        for (int i = 0; i < prices.size() - 1; i++) {
       j=i+1;
            if (prices[i] < prices[j]) {
                for (j=i+1; j < prices.size(); j++) {


                    res = max(res, prices[j] - prices[i]);

                    if(prices[j]<prices[i]){
                        i=j-1;
                        break;
                    }
                    

                }
            }  
            else
            continue;
        }
      

        return res;
    }
};