class MinStack {
public:
    vector<vector<int>> stack;

   
    MinStack() {
        
    }
    
    void push(int val) {
   int mini = stack.empty() ? val : min(val, stack.back()[1]);
         
        stack.push_back({val,mini});
 
    }
    
    void pop() {
        stack.pop_back();
       
    }
    
    int top() {
        return stack.back()[0];
    }
    
    int getMin() {
    return stack.back()[1];
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */