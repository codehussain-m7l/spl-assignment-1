#include<stdio.h>

// Program 8: Print Diamond 
int main() {
    // taking input from the user
    int levels;
    printf("Enter the levels: ");
    scanf("%d", &levels);

    for (int i = 1; i <= levels; i++) {
        for (int j = 1; j <= levels - i; j++) {
            printf(" ");
        }
        
        for (int j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        printf("\n");
    }       


    // lower part of the diamond
    for (int i = levels - 1; i >= 1; i--) {
        for (int j = levels - 1; j >= i; j--) {
            printf(" ");            
        }
        
        for (int j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        printf("\n");
    }   

    return 0;
}