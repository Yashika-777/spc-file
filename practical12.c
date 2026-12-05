#include <stdio.h>
#include <math.h>
int main() {
    int num, temp, digit, digits = 0, sum = 0;
     printf("Name:Yashika \n Roll no.2610990033\n");
    printf("Enter a number: ");
    scanf("%d", &num);
    // Count the number of digits
    for (temp = num; temp != 0; temp /= 10) {
        digits++;
    }
    // Sum of each digit raised to the power of digits
    for (temp = num; temp != 0; temp /= 10) {
        digit = temp % 10;
        sum += (int)round(pow(digit, digits));
    }
    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);
    return 0;
}
