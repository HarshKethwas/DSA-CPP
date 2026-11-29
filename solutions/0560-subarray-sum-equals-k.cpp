class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        #include <unordered_map>
// ...
int count = 0;
int currentSum = 0;
unordered_map<int, int> prefixSumCounts;
prefixSumCounts[0] = 1; // Base case: a sum of 0 has occurred once (empty prefix)

for (int num : nums) {
    currentSum += num;
    if (prefixSumCounts.count(currentSum - k)) {
        count += prefixSumCounts[currentSum - k];
    }
    prefixSumCounts[currentSum]++;
}
return count;
    }
};