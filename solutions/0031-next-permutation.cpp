class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size()-1;
        int flag=0;
     int i=n-1,j=n;//i=1,j=2
     while(i>=0&&j>0){//i=1,j=2
        if(nums[i]>=nums[j]){// 1>=5,
            i--;
            j--;
        }
        else{
            int x;
            for( x=n;x>i;x--){//x=2,x>1;x--
                if(nums[x]>nums[i]){//5>1
                cout<<x<<","<<i<<"|";
                    break;
                }
            }
            cout<<x;
            swap(nums[i],nums[x]);//1,5
            reverse(nums.begin()+i+1,nums.end());
             flag=1;
            break;
           
        }
        
     }
if (flag==0){
    reverse(nums.begin(),nums.end());
}

    }
};
   