class Solution {
public:
    int countElements(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int count = 0;
        int ans = 0;
        if (k == 0) return nums.size();
        int freq = 0; 
        for (int i = nums.size() - 1; i >= 0;) { //[1,2,3]
            int j=i;
            while (j >= 0 && nums[j] == nums[i]  ) {
                freq++;//1,2
                j--;//
                if (count >= k) {
                    ans++;
                }
            }
            count += freq;
            freq=0;
            i=j;
        }

        return ans;
    }
};