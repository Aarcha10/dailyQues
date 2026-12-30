#include <stdio.h>
int main()
{
    int n, a, b, c, product;

    printf("Enter a three digit number: ");
    scanf("%d", &n);

    a = n / 100;
    b = (n / 10) % 10;
    c = n % 10;

    product = a * b * c;

    printf("Product of digits = %d", product);

    return 0;
}