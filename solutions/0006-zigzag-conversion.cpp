class Solution {
public:
    string convert(string s, int num) {
        string ans="";
    
          if(num==1){
            return s;
        }
        for(int i=0;i<s.size();i+=num+num-2){
          
            ans+=s[i];
        //      if(num+num-2==0){
        //        i++;
        //    }
        }

          for(int i=1;i<num-1;i++){
              for(int j=i;j<s.size();j+=num+num-2){
                    ans+=s[j];
                    if(j+num+num-2-i*2<=s.size()-1)
                     ans+=s[j+(num+num-2-i*2)];
                  
        }
        }

//if(num+num-2!=0){
        for(int i=num-1;i<s.size();i+=num+num-2){
            ans+=s[i];
           //    if(num+num-2==0){
           //     i++;
          //  }
        }
    //    }

        return ans;
    }
};