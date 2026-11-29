class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int addt=0;
        int digit=0;
        for(int i =0;i<nums.size();i++){
            addt+=nums[i];

            if(nums[i]<10){
                digit+=nums[i];
            }
            else{
                int num=nums[i];
               
               
              
                while(num>0){
                    int temp=num%10;
                    digit+=temp;
                    num=num/10;

                }


            }

        }

        return abs(addt-digit);
    }
};