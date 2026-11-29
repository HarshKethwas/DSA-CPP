static auto _ = []() { std::ios::sync_with_stdio(false); std::cin.tie(nullptr); std::cout.tie(nullptr); return nullptr; }();
class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        sort(arr.begin(),arr.end());

        map<int,int> freq;
        int cur=arr[0];
        int cnt=1;

        for(int i=1;i<arr.size();i++) {
            if(arr[i]!=cur) {
                freq[cnt]++;
                cur=arr[i];
                cnt=1;
            }
            else
                cnt++;
        }
        freq[cnt]++;

        int unique=0;
        for(auto &item:freq) unique+=item.second;

        for(auto item:freq) {
            int count=item.first;
            int elements=item.second;
            while(k>=count&&elements>0) {
                unique--;
                elements--;
                k-=count;
            }
            if(k<count&&elements>0) break;
        }
        return unique;
    }
};