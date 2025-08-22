#include<stdio.h>

// Program 12: Print plus pattern
int main() {
    // taking input from the user
    int levels;
    printf("Enter the levels: ");
    scanf("%d", &levels);

    for(int i = 1; i <= levels; i++) {
        for(int j = 1; j <= levels; j++) {
            (i == (levels + 1) / 2 || j == (levels + 1) / 2) ? printf("*") : printf(" ");
        }
        printf("\n");
    }

    return 0;
}