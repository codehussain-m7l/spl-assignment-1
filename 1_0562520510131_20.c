#include<stdio.h>

// Program 20: Print Checkerboard Pattern
int main() {
    // taking input from the user
    int rows; 
    int columns;
    printf("Enter rows: ");
    scanf("%d", &rows);
    printf("Enter columns: ");
    scanf("%d", &columns);
    
    for (int i = 1; i <= rows; i++) {
        if (i % 2 != 0) {
            for (int j = 1; j <= columns; j++) {
                printf("* ");
            }
        } else {
            printf(" ");
            for (int j = 1; j <= columns; j++) {
                printf("* ");
            }
        }
        printf("\n"); 
    }


    return 0;
}