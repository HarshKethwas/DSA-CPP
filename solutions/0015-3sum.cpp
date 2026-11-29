class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int ptr1 = 0;
        int ptr2 = nums.size() - 1;
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;

        for (int i = 0; i < nums.size() - 2; i++) {
            ptr1 = i + 1;
            ptr2 = nums.size() - 1;

            while (ptr1 < ptr2) {
                if (-nums[i] == nums[ptr1] + nums[ptr2]) {
                    vector<int> temp;
                    temp.push_back(nums[i]);
                    temp.push_back(nums[ptr1]);
                    temp.push_back(nums[ptr2]);
                    ans.push_back(temp);
                    while (ptr1 < ptr2 && nums[ptr1] == temp[1]) {
                        ptr1++;
                    }
                    // Skip duplicates for ptr2
                    while (ptr1 < ptr2 &&
                           nums[ptr2] ==  temp[2]) { 
                        ptr2--;
                    }

                } else if (-nums[i] < nums[ptr1] + nums[ptr2]) {
                    ptr2--;
                } else if (-nums[i] > nums[ptr1] + nums[ptr2]) {
                    ptr1++;
                }
            }
             while(nums[i]==nums[i+1]&&i<nums.size()-2){
            i++;
        }
        }
        return ans;
    }
};