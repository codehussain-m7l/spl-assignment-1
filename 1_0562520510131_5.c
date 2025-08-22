#include <stdio.h>

// Program 5: Print Inverted Right-Aligned Triangle
int main()
{
    // taking input from user
    int length;
    printf("Enter the length: ");
    scanf("%d", &length);

    for (int i = length; i >= 1; i--)
    {
        for (int space_i = 1; space_i <= length - i; space_i++)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}