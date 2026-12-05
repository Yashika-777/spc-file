#include <stdio.h>

static void print_header(void)
{
     printf("Name:Yashika \n Roll no.2610990033\n");
}

int main(void)
{
    int rows = 6;
    print_header();
    printf("Left-aligned triangle:\n");
    for (int row = 1; row <= rows; row++)
    {
        for (int column = 1; column <= row; column++)
            printf("* ");
        printf("\n");
    }
    printf("Right-aligned triangle:\n");
    for (int row = 1; row <= rows; row++)
    {
        for (int space = 1; space <= rows - row; space++)
            printf("  ");
        for (int column = 1; column <= row; column++)
            printf("* ");
        printf("\n");
    }
    printf("2610990033");
}
