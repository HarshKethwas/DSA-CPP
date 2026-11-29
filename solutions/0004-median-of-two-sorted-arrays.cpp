class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int> sums((nums1.size()+nums2.size()),0);
        int n1=0,n2=0,i=0;
        double ans;
       

        while((n1<nums1.size()) && (n2<nums2.size())){
            if(nums1[n1]<nums2[n2]){
                sums[i]=nums1[n1];
                n1++;
                i++;
            }
            else{
                sums[i]=nums2[n2];
                n2++;
                i++;
            }

        }


        while(n1<nums1.size()){
            sums[i++]=nums1[n1++];
        }

        while(n2<nums2.size()){
            sums[i++]=nums2[n2++];
        }
       
        
        






        if(sums.size()%2==0){
            ans=  float((sums[(sums.size()/2)] +sums[((sums.size()/2)-1)]))/2;
        }
        else{
            ans=sums[(sums.size()/2)];
        }
    
        return ans;
    }
};