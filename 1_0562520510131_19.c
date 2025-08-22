#include <stdio.h>

// Program 19: Print Hollow Square Diagonal
int main(){
    // taking input from the user
    int levels;
    printf("Enter the levels: ");
    scanf("%d", &levels);

    for(int i = 1; i <= levels; i++) {
        for(int j = 1; j <= levels; j++) {
            
            (i == 1 || i == levels || j == 1 || j == levels || i == j || i + j == levels + 1) ? printf("*") : printf(" ");
        }
        printf("\n");
    }

    return 0;
}