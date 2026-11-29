class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
      std::priority_queue<int, std::vector<int>, std::greater<int>> pq(nums.begin(), nums.end());
        
        int count = 0;
        
        while (!pq.empty() && pq.top() < k) {
            if (pq.size() < 2) {
                // If there's only one element left and it's still less than k, return -1
                return -1;
            }
            
            // Get the two smallest elements
            int a = pq.top(); pq.pop();
            int b = pq.top(); pq.pop();
            
            // Calculate the new value
            long long val = (long long)std::min(a, b) * 2 + std::max(a, b);
            
            // Check for overflow
            if (val > INT_MAX) {
                pq.push(INT_MAX);
            } else {
                pq.push(static_cast<int>(val));
            }
            
            count++;
        }
        
        return count;
    }
};