#include <stdio.h>

int divisible(int n)
{
    if (n % 7 == 0)
    {
        printf("%d is divisible by 7", n);
    }
    else
    {
        printf("%d is not divisible by 7", n);
    }
}

void main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    divisible(n);

}