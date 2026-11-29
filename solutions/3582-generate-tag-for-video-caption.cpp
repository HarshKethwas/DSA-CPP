class Solution {
public:
    string generateTag(string caption) {
        string ans="";
        int i=0;
    int    count=0;
        while(caption[i]==' '&&i<caption.size()){
            i++;
        }
            while(caption[i]!=' '&&i<caption.size()){
                if(count>=99){
                    break;
                }
                if(caption[i]<='Z'&&caption[i]>='A'||caption[i]<='z'&&caption[i]>='a'){
                ans+= tolower(caption[i]);
                count++;
                }
                  i++;
            }

        while(i<caption.size()){
  if(count>=99){
                    break;
                }
            
         
           if(caption[i]==' '){
                
            }
        
            else if(caption[i-1]==' '&&(caption[i]<='Z'&&caption[i]>='A'||caption[i]<='z'&&caption[i]>='a')){
                ans+=toupper(caption[i]);
                count++;
            }
            else if(caption[i]<='Z'&&caption[i]>='A'||caption[i]<='z'&&caption[i]>='a'){ 
                ans+=tolower(caption[i]);
                count++;
            }

            i++;
        }
     
        return "#"+ans;
    }
};