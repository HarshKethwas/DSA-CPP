class Solution {
public:
    int calPoints(vector<string>& t) {
        stack<int> math;
        int n1, n2, ttl;

        for (int i = 0; i < t.size(); i++) {
            if (t[i] == "C") {        
                math.pop();
            }

             else if (t[i] == "+") {
                n1 = math.top();
                math.pop();
                n2 = math.top();
                math.push(n1);
                cout<<n1;
                ttl = n2 + n1;
                math.push(ttl);
             
            }
             else if (t[i] == "D") {
                n1 = math.top();
                math.push(n1*2);
            } 
            else {
                math.push(stoi(t[i]));
           
            }
        }
        ttl=0;
       
while(!math.empty()){
ttl+=math.top();
math.pop();
}
        return ttl;  
    }
};