#include<stdio.h>

// Program 1: Print a 5 x 5 square of *
int main() {

    for(int i = 1; i <= 5; i++) {
        for(int j = 0; j < 5; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}