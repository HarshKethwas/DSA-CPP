class Solution {
public:
    bool checkIfExist(vector<int>& arr) {
    bool ans=false;
        
        for(int i =0 ; i < arr.size()-1;i++){
            
            for(  int j=i+1;j<arr.size();j++){
              
                if(arr[i]==arr[j]/2.0||arr[i]==arr[j]*2.0){
                    
                       return true;
                 
                }
                
                
                
                
            }
            
           
            
        }
        return false;
    }
};