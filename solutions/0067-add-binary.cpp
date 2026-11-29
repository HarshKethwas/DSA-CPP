class Solution {
public:
    string addBinary(string a, string b) {
        int m=a.size()-1;
        int n=b.size()-1;
        if(m<n){
            string k=a;
            a=b;
            b=k;
        }
         m=a.size()-1;
         n=b.size()-1;
        
        int carry=0;
        while(m>=0||n>=0){
            if(m>=0&&n>=0){
                if(a[m]=='1'&&b[n]=='1'&&carry==0){
                    a[m]='0';
                    carry=1;
                    m--;
                    n--;
                }
                else if(a[m]=='1'&&b[n]=='1'&&carry==1){
                    carry=1;
                    m--;
                    n--;
                }
                else if(((a[m]=='0'&&b[n]=='1')&&carry==0)||((a[m]=='1'&&b[n]=='0')&&carry==0)){
                    cout<<"working"<<a[m]<<b[n];
                    a[m]='1';
                    m--;
                    n--;
                }
                 else if(((a[m]=='0'&&b[n]=='1')||(a[m]=='1'&&b[n]=='0'))&&(carry==1)){
                    a[m]='0';
                    m--;
                    n--;
                }
                  else if((a[m]=='0'&&b[n]=='0')&&(carry==1)){
                    a[m]='1';
                    m--;
                    n--;
                      carry=0;
                }
                   else if((a[m]=='0'&&b[n]=='0')&&(carry==0)){
                    a[m]='0';
                    m--;
                    n--;
                     
                }
            }
            else if(m>=0){
                if(a[m]=='0'&&carry==1){
                    a[m]='1';
                    m--;
                    carry=0;
                }
                else if(a[m]=='1'&&carry==1){
                    a[m]='0';
                    m--;
                    
                }
                else
                    break;
            }
        
            
        }
        if(carry==1){
            a='1'+a;
        }
        
        return a;
    }
};