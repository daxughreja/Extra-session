// Given two integer arrays nums1 and nums2, return an array of their intersection.  
// Each element in the result must appear as many times as it shows in both arrays and you may return the 
// result in sorted order.

#include <stdio.h>
void main(){
    int n;
    printf("Enter size of first array: ");
    scanf("%d",&n);
    int nums1[n];
    printf("Enter elements of first array: ");
    for(int i=0;i<n;i++){
        scanf("%d",&nums1[i]);
    }
    int m;
    printf("Enter size of second array: ");
    scanf("%d",&m);
    int nums2[m];
    printf("Enter elements of second array: ");
    for(int i=0;i<m;i++){
        scanf("%d",&nums2[i]);
    }
    int intersect_size = (n < m) ? n : m;
    int intersection[intersect_size];
    int k = 0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(nums1[i] == nums2[j]){
                intersection[k++] = nums1[i];
                nums2[j] = -1; // Mark as used
                break;
            }
        }
    }
    printf("Intersection of the two arrays and sorted arrays: ");
    for(int i=0;i<k;i++){
        printf("%d ",intersection[i]);
    }
}