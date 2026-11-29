class Solution {
public:
    vector<int> countWordOccurrences(vector<string>& chunks, vector<string>& queries) {
        string s;
        for (auto &x : chunks) s += x;

        unordered_map<string, int> freq;
        int n = s.size();
        int i = 0;

        while (i < n) {
            if (s[i] == ' ') {
                i++;
                continue;
            }

            string word;
            while (i < n) {
                char c = s[i];

                bool isLetter = (c >= 'a' && c <= 'z');
                bool isJoinerHyphen = false;

                if (c == '-' && i > 0 && i + 1 < n) {
                    isJoinerHyphen = (s[i - 1] >= 'a' && s[i - 1] <= 'z' &&
                                      s[i + 1] >= 'a' && s[i + 1] <= 'z');
                }

                if (isLetter || isJoinerHyphen) {
                    word += c;
                    i++;
                } else {
                    break;
                }
            }

            if (!word.empty()) freq[word]++;
            else i++;
        }

        vector<int> ans;
        for (auto &q : queries) {
            ans.push_back(freq[q]);
        }
        return ans;
    }
};