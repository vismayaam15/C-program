#include <stdio.h>
int main() 
{
    long long num;
    int digit, sum = 0;
    printf("Enter an integer: ");
    if (scanf("%lld", &num) != 1)
     {
        printf("Invalid input.\n");
        return 1;
    }
    if (num < 0) 
    {
        num = -num;
    }
    while (num > 0)
     {
        digit = num % 10;
        if (digit == 2 || digit == 3 || digit == 5 || digit == 7)
         {
            sum += digit;
        }
        num /= 10;
    }
    printf("Sum of prime digits: %d\n", sum);
    return 0;
}