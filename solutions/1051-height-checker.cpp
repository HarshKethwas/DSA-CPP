class Solution {
public:
    int heightChecker(vector<int>& heights) {
        vector<int> right=heights;
        sort(right.begin(),right.end());
        int cnt=0;
        for(int i=0;i<heights.size();i++){
            if(heights[i]!=right[i]){
                cnt++;
            }
        }
        return cnt;
    }
};