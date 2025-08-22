#include<stdio.h>

// Program 2: Print a right-angled triangle of * (5 rows).
int main() {
    
    for(int i = 1; i <= 5; i++) {
        for(int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
    
    return 0;
}