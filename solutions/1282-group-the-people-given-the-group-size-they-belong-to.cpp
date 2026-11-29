class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) {
        unordered_map<int,vector<int>> grp;
        vector<vector<int>> k;
    for(int i=0;i<groupSizes.size();i++){
        grp[groupSizes[i]].push_back(i);
    }
for (auto it = grp.begin(); it != grp.end(); ++it) {
            int groupSize = it->first;
            const vector<int>& originalArray = it->second;

            // Divide the group into subarrays of size 'groupSize'
            for (int i = 0; i < originalArray.size(); i += groupSize) {
                vector<int> subarray(originalArray.begin() + i,
                                     originalArray.begin() + i + groupSize);
                k.push_back(subarray);
            }
        }
return k;
    }
};