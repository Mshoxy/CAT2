/*
name maxwell gachoka 
reg no CT101/G/25371/24



Question 1 cat 
 define an array data structure 
Ordered collection of finite elements of the same data type and stored at contiguous memory locations
1
(b) 
declare and intialize a 2 D array named scores
65 92.              35 70
84 72.              59 67
Int scores 1 [2] [2] = {
{35,70},
{59,67}
};
Int scores 2 [2] [2] = {
{35,70},
{59,67}
};
1c
*/

#include <stdio.h>

int main() {
    int scores[2][4] = {
        {65, 92, 35, 70},
        {84, 72, 59, 67}
    };

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d\t", scores[i][j]);
        }
        printf("\n");
    }

    return 0;
}