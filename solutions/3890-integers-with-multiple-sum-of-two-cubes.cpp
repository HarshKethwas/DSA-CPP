class Solution {
public:
    vector<int> findGoodIntegers(int n) {
        vector<int> ans;
map<int,int> freq;
for (int a = 1 ;a< cbrt(n);a++){
    for (int b = a;b< cbrt(n);b++){
        if(a*a*a+b*b*b>n){
            break;
        }
        freq[a*a*a+b*b*b]++;
    }
    }
        for(auto x:freq){
            if(x.second>1){
                ans.push_back(x.first);
            }
        }
        return ans;
    }
    
};