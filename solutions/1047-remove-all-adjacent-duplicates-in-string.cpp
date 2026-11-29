class Solution {
public:
    string removeDuplicates(string s) {
        stack<char> check;
        for(char ch:s){
            if(!check.empty()&&check.top()==ch){
                while(!check.empty()&&check.top()==ch){
                check.pop();
                }
            }
            else {
                check.push(ch);
            }
        }
string ans;
        while(!check.empty()){
ans=check.top()+ans;
check.pop();
        }
        return ans;
    }
};