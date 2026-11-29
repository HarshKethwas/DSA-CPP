class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
 
        int maxi=arr[arr.size()-1];
        
        for(int i=arr.size()-2;i>=0;i--){
            maxi=max(arr[i],maxi);
            arr[i]=maxi;
        }
        arr.push_back(-1);
        arr.erase(arr.begin());  
        return arr;
    }
};