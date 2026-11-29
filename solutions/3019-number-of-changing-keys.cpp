class Solution {
public:
    int countKeyChanges(string s) {
        
        char naya=s[0];
        int ans=0;

        for(char it:s){
            if(it!=naya){
                if(it-'A'+'a'!=naya){
                    if(it-32!=naya){
                    ans++;
                    cout<<it<<" "<<naya<<endl;
                    naya=it;
                    }
                }
                else{
                    naya=it;
                }
             
            
            }
           
            
            
            
            
            
        }
        
        
        return ans;
        
    }
};