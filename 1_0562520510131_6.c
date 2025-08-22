#include<stdio.h>

// Program 6: print a Pyramid 
int main() {
    // taking input from user
    int levels;
    printf("Enter the levels: ");
    scanf("%d", &levels);

    for(int i = 1; i <= levels; i++) {
        for(int space = 1; space <= levels - i; space++) {
            printf(" "); 
        }

        for(int j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}