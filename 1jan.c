#include <stdio.h>
int main()
{
    int n, a, b, c, d;

    printf("Enter a four digit number: ");
    scanf("%d", &n);

    a = n / 1000;
    b = (n / 100) % 10;
    c = (n / 10) % 10;
    d = n % 10;

    printf("First digit = %d\n", a);
    printf("Second digit = %d\n", b);
    printf("Third digit = %d\n", c);
    printf("Fourth digit = %d", d);

    return 0;
}