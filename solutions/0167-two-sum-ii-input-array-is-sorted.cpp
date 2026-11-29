class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> ind;
        
        for(int i=0;i<numbers.size()-1;i++){
            if((numbers[i]==numbers[i+1])&&(target!=numbers[i]+numbers[i+1])){
                continue;
            }
            
            
            
            for(int j=i+1;j<numbers.size();j++){
                if(target==numbers[i]+numbers[j]){
                    ind.push_back(i+1);
                    ind.push_back(j+1);
                    break;
                }
                if(ind.size()>0){
                    break;
                }
                
            }
            

        }
        
        return ind;
    }
};