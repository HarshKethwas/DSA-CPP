class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans = "";



        int k;
        int j;
        stack<char> st;
        for (int i = 0; i < s.size(); i++) {
            if (st.empty()) {
                st.push(s[i]);
               k=i+1;
            }

            else if (s[i] == '(') {
                st.push('(');
            } else if (s[i] != st.top()) {
                st.pop();
            }


            if(st.empty()){
                j=i;
                if(k!=j){
                    ans+=s.substr(k,(j-k));
                   cout<<k<<j<<endl;
                }

            }


        }
      
        return ans;
    }
};