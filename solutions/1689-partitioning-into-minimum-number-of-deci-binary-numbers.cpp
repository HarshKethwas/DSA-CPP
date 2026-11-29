class Solution {
public:
    int minPartitions(string n) {
        int max=INT_MIN;
        for(int i=0;i<n.size();i++){
if(int(n[i]-'0')>max){
    max=int(n[i]-'0');
}
        }
        return max;
    }
};