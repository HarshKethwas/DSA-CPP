class Solution {
public:
    int trap(vector<int>& height) {
        int ans=0;
       vector<int> mini;
       mini.push_back(0);
       for(int i=1;i<height.size();i++){
        mini.push_back(max(mini.back(),height[i-1]));
       }

        mini[mini.size()-1]=0;
        int maxi=0;
        for(int i=height.size()-2;i>=0;i--){
            maxi=max(height[i+1],maxi);
            if(height[i]<min(mini[i],maxi)){
                ans+=min(mini[i],maxi)-height[i];
            }
        
       }

       for(int i=0;i<mini.size();i++){
        cout<<mini[i]<<",";
       }
return ans;
    }
};