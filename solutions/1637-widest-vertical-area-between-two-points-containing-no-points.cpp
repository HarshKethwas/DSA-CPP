class Solution {
public:
    int maxWidthOfVerticalArea(vector<vector<int>>& points) {
int max=0;



     
         sort(points.begin(), points.end());
        

  for (int i = 0; i < points.size()-1; i++) {
      
       int k=points[i+1][0]-points[i][0];
       if (max<k){
           max=k;
       }
          
    }



        // for (int i = 0; i < points.size(); i++) {
        //     for (int j = i + 1; j < points.size(); j++) {

        //         if (points[i][1] == points[j][1]) {
        //             int min;
        //             min=points[i][0]-points[j][0];
        //             return min;
        //         }
        //     }
        // }
           return max;
    }
 
};