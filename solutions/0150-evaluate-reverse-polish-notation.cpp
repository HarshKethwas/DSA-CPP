class Solution {
public:
    int evalRPN(vector<string>& t) {
        stack<int> math;
        int n1, n2, ttl;

        for (int i = 0; i < t.size(); i++) {
            if (t[i] == "+") {
                n1 = math.top();
                math.pop();
                n2 = math.top();
                math.pop();
                ttl = n1 + n2;
                math.push(ttl);
            } else if (t[i] == "-") {
                n1 = math.top();
                math.pop();
                n2 = math.top();
                math.pop();
                ttl = n2 - n1;
                math.push(ttl);
            } else if (t[i] == "/") {
                n1 = math.top();
                math.pop();
                n2 = math.top();
                math.pop();
                ttl = n2 / n1;
                cout << ttl;
                math.push(ttl);
            } else if (t[i] == "*") {
                n1 = math.top();
                math.pop();
                n2 = math.top();
                math.pop();
                ttl = n1 * n2;
                math.push(ttl);
            } else {
                math.push(stoi(t[i]));
            }
        }

        return math.top();
    }
};