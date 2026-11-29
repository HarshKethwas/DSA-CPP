static auto _ = [](){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return nullptr;
}();
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int max = 0;
        int seq, seq_ganadora  = 0;
        for(const int& num : nums){
            if(max < num || max == 0){
                max = num;
                seq = 1;
                seq_ganadora = 1;
            } else if(max == num){
                seq++;
                if(seq > seq_ganadora)
                    seq_ganadora = seq;
            }
            else
                seq = 0;
        }
        return seq_ganadora;
    }
};