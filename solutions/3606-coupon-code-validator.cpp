class Solution {
public:
    vector<string> validateCoupons(vector<string>& code, vector<string>& businessLine, vector<bool>& isActive) {
        
        vector<string> electric;
        vector<string> grocery;
        vector<string> pharmacy;
        vector<string> restaurent;

        for(int i=0;i<code.size();i++){
            if(isActive[i]==true){
                int flag=0;
                for(auto ch:code[i]){
                    if((ch<='z'&&ch>='a')||(ch<='Z'&&ch>='A')||(ch>='0'&&ch<='9')||ch=='_'){

                    }
                else{
                    flag=1;
                    break;
                }

                }
if(flag==0&&code[i].length()>0){
    if(businessLine[i]=="electronics"){
electric.push_back(code[i]);
    }
    else if(businessLine[i]=="grocery"){
grocery.push_back(code[i]);
    }else if(businessLine[i]=="pharmacy"){
pharmacy.push_back(code[i]);
    }else if(businessLine[i]=="restaurant"){
restaurent.push_back(code[i]);
    }
}
            }
        }
vector<string> ans;
ans.reserve(electric.size()+grocery.size()+ pharmacy.size()+restaurent.size());
sort(electric.begin(),electric.end());
sort(grocery.begin(),grocery.end());
sort(pharmacy.begin(),pharmacy.end());
sort(restaurent.begin(),restaurent.end());
ans.insert(ans.end(),electric.begin(),electric.end());
ans.insert(ans.end(),grocery.begin(),grocery.end());
ans.insert(ans.end(),pharmacy.begin(),pharmacy.end());
ans.insert(ans.end(),restaurent.begin(),restaurent.end());
return ans;

    }
};