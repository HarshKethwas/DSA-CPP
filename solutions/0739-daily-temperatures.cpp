class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> ans(n);
        stack<int> st;
        for (int i = n-1; i >= 0; i--) {
            // jab tak bda element na mile tab tk pop kro
                while(!st.empty() && temperatures[st.top()] <= temperatures[i]){
                        st.pop(); 
                }
                // agar stack empry ho jao to ans m '0' Store hoga
                if(st.empty()){
                    ans[i] = 0 ;
                }
                // To get next greater temperature index
                else{
                  ans[i] = st.top() - i;
                }
                st.push(i);
            } 
            
        
        return ans;
    }
};