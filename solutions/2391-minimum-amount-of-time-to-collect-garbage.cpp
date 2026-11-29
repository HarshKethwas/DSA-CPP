class Solution {
public:
    int garbageCollection(vector<string>& garbage, vector<int>& travel) {
        int ans=0;
        int gt=0,mt=0,pt=0;      //asuming current index cost to reach destination
        for(int i=0;i<garbage.size();i++){
         
            string temp=garbage[i];
            int gc,mc,pc;
            gc=pc=mc=0;
            if(i>0){ gt+=travel[i-1];//6
            mt+=travel[i-1];//6
            pt+=travel[i-1];}//4

            for(int j=0;j<garbage[i].length();j++){
                if(temp[j]=='M'){   mc++;   }//0,0,0
                else if(temp[j]=='G'){   gc++;   }//1,0,1
                else if(temp[j]=='P'){   pc++;   } //0,1,1
                }
            int cost=0;//travelling cost for trucks
            if(mc>0){//
                cost+=mt;
                mt=0;
                cout<<mt<<" mt "<<i<<endl;
            }
            if(pc>0){ //t ,t
                cost+=pt; //4
                 cout<<pt<<" pt "<<i<<endl;
                pt=0;
            }
            if(gc>0){//
                cost+=gt;//6
                 cout<<gt<<" gt "<<i<<endl;
                gt=0;
            }

            ans+=mc+gc+pc+cost; //0+1+0+0,1+2+1,4+10+2
           
        }
       
     return ans;   
    }
};