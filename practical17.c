#include <stdio.h>
static void print_header(void)
{
    printf("Name:Yashika \n Roll no.2610990033\n");
}

int main(void)
{
    print_header();
    for (int row = 1; row <= 6; row++)
    {
        for (int column = 1; column <= 6; column++)
            printf("%4d", row * column);
        printf("\n");
    }
    printf("2610990434");
}
