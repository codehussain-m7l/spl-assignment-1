#include<stdio.h>

// Program 17: Print Sandglass pattern 
int main() {
    // taking input from user
    int levels;
    printf("Enter the levels: ");
    scanf("%d", &levels);

    for(int i = levels; i >= 1; i--) {
        for(int j = 1; j <= levels - i; j++) {
            printf(" ");
        }

        for(int k = 1; k <= 2 * i - 1; k++) {
            printf("*");
        }
        printf("\n");
    }
    
    
    for(int i = 2; i <= levels; i++) {
        
        for(int j = 1; j <= levels - i; j++) {
            printf(" ");
        }
        
        for(int k = 1; k <= 2 * i - 1; k++) {
            printf("*");
        }
        printf("\n");
    }


    return 0;
}