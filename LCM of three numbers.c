
#include <stdio.h>

int findLCM(int a, int b, int c, int lcm)
{
    if(lcm % a == 0 && lcm % b == 0 && lcm % c == 0)
    {
        return lcm;
    }

    return findLCM(a, b, c, lcm + 1);
}

int main()
{
    int a, b, c, max;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("Enter third number: ");
    scanf("%d", &c);

    if(a <= 0 || b <= 0 || c <= 0)
    {
        printf("Please enter positive integers.");
        return 0;
    }

    max = a;

    if(b > max)
        max = b;

    if(c > max)
        max = c;

    printf("LCM = %d", findLCM(a, b, c, max));

    return 0;
}