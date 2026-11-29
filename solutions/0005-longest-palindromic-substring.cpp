class Solution {
public:
    string longestPalindrome(string s) {
        int ans=0;
string pali="";
        for(int i=0;i<s.size()-1;i++){
            //odd palindrome
            int j=i-1;
            int k=i+1;
            int maxi=1;
            while( j>=0 && k<s.size() &&s[j]==s[k] ){
           
                j--;
                k++;
                maxi+=2;
            }
        if(ans<maxi){
            pali=s.substr(j+1,k-1-j);
            ans=maxi;
                    }
            
            
               //even  palindrome
            j=i;
            k=i+1;
            maxi=0;
            while( j>=0 && k<s.size() &&s[j]==s[k] ){
           
                j--;
                k++;
                maxi+=2;
            }
        if(ans<maxi){
            pali=s.substr(j+1,k-1-j);
            ans=maxi;
            cout<<"even";
                    }
        }


if(pali==""){
    pali+=s[0];
    return pali;
}

        return pali;
    }
};