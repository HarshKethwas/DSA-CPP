class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        int a=list1.size();
        int b=list2.size();
        int max=a+b;
        vector<string> ans;
        unordered_map<string,int> index;
        for(int i=0;i<a;i++){
            index[list1[i]]=i;
        }
        
        for(int i=0;i<b;i++){
            if(index.count(list2[i])>0 ){
                if(index[list2[i]]+i<max){
                    ans.clear();
                    max=index[list2[i]]+i;
                    ans.push_back(list2[i]);
                }
                else if(index[list2[i]]+i==max)
                ans.push_back(list2[i]);
                
            }
        }
        
        return ans;
    }
};