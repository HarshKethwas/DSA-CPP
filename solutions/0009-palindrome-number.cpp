class Solution {
public:
    bool isPalindrome(int x) {
        long rev = 0, num;
        num = x;
        while (num > 0) {
           int remainder = num % 10; // get the last digit
           
            rev =rev * 10 + remainder; // append the digit to the reversed number
            num = num / 10;           // remove the last digit
        }

        if (x == rev) {
            return true;
        } else
            return false;
    }
};