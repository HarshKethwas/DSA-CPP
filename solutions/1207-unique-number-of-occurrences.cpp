class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        map<int,int> uniq;
          for (int i = 0; i < arr.size(); i++) {
    uniq[arr[i]]++;
  }
 set<int> s;

  for (auto it = uniq.begin(); it != uniq.end(); it++) {
    s.insert(it->second);
  }
 return s.size() == uniq.size();
    }
};