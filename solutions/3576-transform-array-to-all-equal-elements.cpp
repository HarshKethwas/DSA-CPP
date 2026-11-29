class Solution {
public:
    bool canMakeEqual(vector<int>& nums, int k) {
      
    
        int n=nums.size();
        int i=0;
       bool outerflag=0;
        int temp=k;

        //for making it positive
        while(i<n){
            if(nums[i]==-1){
             int   j=i+1;
             bool flag=0;
                while(j<n){
                    if(nums[j]==-1){
                        int move=j-i;
                        temp=temp-move; //covertin all -1 to ones and moving to j +1 position
                        i=j;
                        flag=1;
                        break;
                    }
                    j++;
                }
                if(!flag){
                    outerflag=1;
                  break;
                }      
            }
            i++;
        }
        if(temp>=0&&outerflag!=1){
            return true;
        }


        temp=k;
i=0;
outerflag=0;
    //now for making it negative 
   while(i<n){
            if(nums[i]==1){
             int   j=i+1;
             bool flag=0;
                while(j<n){
                    if(nums[j]==1){
                        int move=j-i;
                        temp=temp-move; //covertin all -1 to ones and moving to j +1 position
                        i=j;
                        flag=1;
                        cout<<"runs";
                        break;
                    }
                    j++;
                }
                if(!flag){
                    outerflag=1;
                  break;
                }      
            }
            i++;
        }
        if(temp>=0&&outerflag!=1){
            return true;
        }


cout<<"ends";
    return false;
    }
};