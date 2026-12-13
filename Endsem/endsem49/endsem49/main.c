//
//  main.c
//  endsem49
//
//  Created by Archit Jain on 13/12/26.
// Binary Search with sorted array

#include <stdio.h>

int main(void) {
    int arr[]={23,45,51,54,78,99};
    int n=6;
    int target=54;
    int low=0;
    int high=n-1;
    int found=0;
    while(low<=high){
        int mid=(high+low)/2;
        if(target==arr[mid]){
            found=mid;
            break;
        }
        else if(arr[mid]>target){
            high=mid-1;
        }
        else if(arr[mid]<target){
            low=mid+1;
        }
    }
    if (found != 0) {
            printf("Element %d found at index %d\n", target, found);
        } else {
            printf("Element %d not found\n", target);
        }
    return 0;
}
