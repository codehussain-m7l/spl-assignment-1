#include<stdio.h>

// Program 13: Print Cross pattern
int main() {
    // taking input from the user
    int levels;
    printf("Enter the levels: ");
    scanf("%d", &levels);

    for(int i = 1; i <= levels; i++) {
        for(int j = 1; j <= levels; j++) {
            (j == i || j == (levels - i + 1)) ? printf("*") : printf(" ");
        }
        printf("\n");
    }
    

    return 0;
}