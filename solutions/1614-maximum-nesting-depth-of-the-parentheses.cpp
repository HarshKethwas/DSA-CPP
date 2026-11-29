class Solution {
public:
    int maxDepth(string s) {
        stack<char> st;
        int k = 0;
        int temp = 0;
        for (int i = 0; i < s.size(); i++) {

            if (s[i] == '(') {
                temp++;
                st.push(s[i]);
                temp=st.size();
                

            } else if (s[i] == ')') {

                st.pop();
                
            }
            if(temp>k){
                k=temp;
            }

          
        }

        return k;
    }
};