class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
    int c = 0;
    vector<string> vec;
        for (int i = 1; i <= target[target.size() - 1]; i++) {

            if (i == target[c]) {
                vec.push_back("Push");
                c++;
            }
            else{
                vec.push_back("Push");
                 vec.push_back("Pop");
            }




        }
        return vec;
    }
};