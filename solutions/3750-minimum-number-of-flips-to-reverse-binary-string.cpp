class Solution {
    string toBinaryString(unsigned int num) {
    if (num == 0) return "0"; 

    string binary;
    bool started = false; 

 
    for (int i = sizeof(num) * 8 - 1; i >= 0; --i) {
        if (num & (1u << i)) {
            started = true; 
            binary.push_back('1');
        } else if (started) {
            binary.push_back('0');
        }
    }
    return binary;
}

    string rever(string str){
        reverse(str.begin(),str.end());
        return str;
    }
public:
    int minimumFlips(int n) {
        int ans=0;
        string crct=toBinaryString(n);
        string rev=rever(crct);
        for(int i=0; i<crct.size();i++){
            if(crct[i]!=rev[i]){
                ans++;
            }
        }
      return ans;
    }
  
};