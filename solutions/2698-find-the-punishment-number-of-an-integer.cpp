class Solution {
public:
bool check(int startIndex, int sum, string stringNum, int target,vector<vector<int>>& memo){
        if (startIndex == stringNum.size()) {
            return sum == target;
        }

        // Invalid partition found, so we return false
        if (sum > target) return false;

        // If the result for this state is already calculated, return it
        if (memo[startIndex][sum] != -1) return memo[startIndex][sum];

        bool partitionFound = false;

        // Iterate through all possible substrings starting with startIdx
        for (int currentIndex = startIndex; currentIndex < stringNum.size();
             currentIndex++) {
            // Create partition
            string currentString =
                stringNum.substr(startIndex, currentIndex - startIndex + 1);
            int addend = stoi(currentString);

            // Recursively check if valid partition can be found
            partitionFound =
                partitionFound || check(currentIndex + 1, sum + addend,
                                                 stringNum, target, memo);
            if (partitionFound == true) return true;
        }

        // Memoize the result for future reference and return its result
        return memo[startIndex][sum] = partitionFound;
    }




    int punishmentNumber(int n) {
        int sum =0;
        for(int i=1;i<=n;i++){
            int square=i*i;
            string strnum=to_string(square);
            vector<vector<int>> memo(strnum.size(),vector<int>(i+1,-1));
            if(check(0,0,strnum,i,memo)){
                sum+=square;
            }
            }
          

        
        return sum;
    }
};