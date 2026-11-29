class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int k=0,j=0;
        if(arr.size()==1)
            return false;
        for(int i =0;i<arr.size()-1;i++){
            if(k==0&&arr[i]<arr[i+1]){
            j=1;
            }
            else if(j==1&&arr[i]>arr[i+1]){
                k=2;
            }
            else {
                return false;
            }
        }
       if(j==0||k==0){
                return false;
            }
    return true;
    }
};