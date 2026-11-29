class RandomizedSet {
public:
  vector<int> nums;

    RandomizedSet() {
      
    }
    
    bool insert(int val) {
        for(int i=0;i<nums.size();i++){
            if(val==nums[i]){
                return false;
            }
        }
        nums.push_back(val);
        return true;
    }
    
    bool remove(int val) {
        for(int i=0;i<nums.size();i++){
            if(nums[i]==val){
                nums.erase(nums.begin()+i);
                return true;
            }
        }
        return false;
    }
    
    int getRandom() {
        return nums[rand()%nums.size()];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */