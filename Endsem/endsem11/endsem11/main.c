//
//  main.c
//  endsem11
//
//  Created by Archit Jain on 09/12/26.
//Matrix Row-Wise Maximum & Boundary
//Sum A 3×3 3×3 grid stores sensor values. Write a C program using nested loops to: Read all 9 elements of the 3×3 matrix from the user. Find and display the maximum element in each row. Calculate and display the sum of all elements except the center element.

#include <stdio.h>

int main(void) {
    int arr[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("Enter input for row %d Column %d: ", i+1,j+1);
            scanf("%d", &arr[i][j]);
        }
    }
    for(int i=0;i<3;i++){
        int max = arr[i][0];
        for(int j=0;j<3;j++){
            if(max<arr[i][j]) max=arr[i][j];
        }
        printf("Max element for row %d is: %d\n",i+1, max);
    }
    int sum=0;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(i==1&&j==1) continue;
            sum+=arr[i][j];
        }
    }
    printf("Sum except centre is: %d", sum);
    return 0;
}
