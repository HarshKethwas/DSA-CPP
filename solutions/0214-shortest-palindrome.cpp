class Solution {
public:
    string shortestPalindrome(string s) {
        string rev_s = s;
        reverse(rev_s.begin(), rev_s.end());
        string combined = s + "#" + rev_s;
        
        // Create the temporary array for KMP algorithm
        vector<int> lps(combined.size(), 0);
        for (int i = 1; i < combined.size(); i++) {
            int len = lps[i - 1];
            while (len > 0 && combined[i] != combined[len]) {
                len = lps[len - 1];
            }
            if (combined[i] == combined[len]) {
                len++;
            }
            lps[i] = len;
        }
        
        // Use the last value in the lps array to determine
        // the end of the longest palindrome substring that starts at the beginning
        return rev_s.substr(0, s.size() - lps.back()) + s;
    }
};
