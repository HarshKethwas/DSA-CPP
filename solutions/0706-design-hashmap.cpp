class MyHashMap {
public:
vector<vector<int>> arr;
     int k=0;
    MyHashMap() {
        
    }
    
    void put(int key, int value) {
        for(int i=0;i<arr.size();i++){
            if(arr[i][0]==key){
                arr[i][1]=value;
                return;
            }
        }
        arr.push_back(vector<int>());
        arr[k].push_back(key);
        arr[k].push_back(value);
        k++;
    }
    
    int get(int key) {
        for(int i=0;i<arr.size();i++){
            if(arr[i][0]==key){
                return arr[i][1];
            }
        }
        return -1;
    }
    
    void remove(int key) {
        for(int i=0;i<arr.size();i++){
            if(arr[i][0]==key){
                arr.erase(arr.begin()+i);
                k--;
            }
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */