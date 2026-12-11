//
//  main.c
//  endsem12
//
//  Created by Archit Jain on 09/12/26.
//Q5. Cricket Tournament Run Tracker
// A sports analyst tracks runs scored by 4 players across 3 matches using a 2D array. Write a C program using nested loops to:
// Accept the runs scored by each of the 4 players in 3 matches.
// Calculate and display the total runs and strike average for each player.
// Identify and display the Man of the Series (the player number and their highest total runs).

#include <stdlib.h>
#include <stdio.h>

int main(void) {
    int arr[4][3];
    int plr[4];
    for(int i=0;i<4;i++){
        int sum=0;
        for(int j=0;j<3;j++){
            printf("enter run scored by player %d in %d match: ", i+1,j+1);
            scanf("%d", &arr[i][j]);
            sum+=arr[i][j];
        }
        plr[i]=sum;
        printf("Total runs by player %d is: %d\n", i+1,sum);
        printf("Average runs by player %d is: %.2f\n", i+1,sum/3.00);
    }
    int max=plr[0];
    int mos=0;
    for(int i=0;i<4;i++){
        if(max<plr[i]){
            max=plr[i];
            mos=i;
        }
    }
    printf("Man of the series is %d Player with %d runs\n", mos+1, max);
    return 0;
}
