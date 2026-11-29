class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        
        for(int i =0 ; i<arr.size()-1;i++){
            
            if(arr[i]==0){
                int temp1=arr[i+1];
                arr[i+1]=0;
                
                
                
                for(int j=i+2;j<arr.size();j++){
                    int temp2=arr[j];
                    arr[j]=temp1;
                    temp1=temp2;     
                }
                i+=1;
               
            }
            
        }
        
        
    }
};