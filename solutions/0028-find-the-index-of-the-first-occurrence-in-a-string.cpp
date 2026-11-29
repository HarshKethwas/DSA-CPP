class Solution {
public:
    int strStr(string haystack, string needle) {
        int ans=0;
        
        for(int i=0;i<haystack.size();i++){
            int j=0;
            if(haystack[i]==needle[j]){
                int m=i;
               
                for(int k=0;k<needle.size();k++){
                    if(haystack[m]!=needle[k]){
                        cout<<haystack[m];
                      ans=0;
                        break;
                    }
                    ans=1;
                    m++;
                }
                if(ans==1){
                    return i;
                }
            }
            
        }
        return -1;
        
    }
};