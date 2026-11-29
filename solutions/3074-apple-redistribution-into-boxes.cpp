class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        int ttl=0;
        for(int i=0;i<apple.size();i++){
            ttl+=apple[i];
        }
      
        sort(capacity.begin(),capacity.end(),greater<int>());
        
        for(int i=0;i<capacity.size();i++){
            ttl=ttl-capacity[i];
        
            if(ttl<=0){
                return i+1;
            }
        }
        return capacity.size()-1;
    }
};