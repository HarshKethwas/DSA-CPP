class Solution {
public:
    void sortColors(vector<int>& nums) {
        int mid=0;
        int n=nums.size();
        int high=n-1;
        int low=0;

     for(int i=0;i<n-1;i++){   //0-n-1
            if(nums[i]!=0){
                int j=i+1;
                for(j;j<n;j++){
                    if(nums[j]==0){
                        swap(nums[j],nums[i]);
                        break;
                    }
                }
            }
     }

    int i=0;

    while(i<n){
        if(nums[i]!=0){
            break;
        }
        i++;
    } 
     for(i;i<n-1;i++){

            if(nums[i]!=1){
                int j=i+1;
                for(j;j<n;j++){
                    if(nums[j]==1){
                        swap(nums[j],nums[i]);
                    }
                }
            }
     }

            
        

      
        
        }
    
};