#include <stdio.h>

// Program 4: Print Right aligned triangle of
int main()
{
    // taking input from user
    int length;
    printf("Enter the length: ");
    scanf("%d", &length);

    for (int i = 1; i <= length; i++)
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