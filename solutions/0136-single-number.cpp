class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_set<int> k;
        int i;
        for(int key:nums){
            if(k.count(key)==1){
                k.erase(key);
                continue;
            }
            k.insert(key);
            
        }
         unordered_set<int>::iterator itr;
           for (itr = k.begin(); itr != k.end();itr++){
        return *itr ;
}
        return 0;
    }
};