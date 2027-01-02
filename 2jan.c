#include <stdio.h>
int main()
{
    int n, a, b, c, d, result;

    printf("Enter a four digit number: ");
    scanf("%d", &n);

    a = n / 1000;
    b = (n / 100) % 10;
    c = (n / 10) % 10;
    d = n % 10;

    result = b * 1000 + a * 100 + c * 10 + d;

    printf("Number after interchanging = %d", result);

    return 0;
}