class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int s = nums.size();
        vector<int> right(s);
        vector<int> left(s);
        for (int i = 0; i < s - 1; i++) {
            right[i + 1] = right[i] + nums[i];
        }
        for (int i = s-1; i >= 1; i--) {
            left[i-1] = left[i] + nums[i];
        }

          for (int i = 0; i < s ; i++) {
            right[i]=abs(right[i]-left[i]);
        }
        


        return right;
    }
};