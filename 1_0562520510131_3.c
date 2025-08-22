#include<stdio.h>

// Program 3: Print Inverted Right-Angled Triangle
int main() {
    // taking input from user
    int levels;
    printf("Enter the levels: ");
    scanf("%d", &levels);

    
    for(int i = levels; i >= 1; i--) {
        for(int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}