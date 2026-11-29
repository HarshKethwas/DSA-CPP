class OrderedStream {
public:
unordered_map<int,string> stream;
int ptr=1;
    OrderedStream(int n) {
     
    }
    
    vector<string> insert(int idKey, string value) {
                stream[idKey]=value;
                vector<string> ans;
                if(idKey==ptr){
                    while(stream.count(ptr)>0){
ans.push_back(stream[ptr]);
ptr++;
                    }
                }
                    return ans;
                
    }
};

/**
 * Your OrderedStream object will be instantiated and called as such:
 * OrderedStream* obj = new OrderedStream(n);
 * vector<string> param_1 = obj->insert(idKey,value);
 */