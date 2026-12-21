#include <stdio.h>
int sum_3digits(int);
int big_num(int);
int main()
{
    int x, sum,big;
    printf("Enter a 3-digit number: ");
    scanf("%d", &x);
    sum = sum_3digits(x);
    big = big_num(x);
    printf("Sum of digits = %d", sum);
    printf("\nlargest digit = %d", big);
    return 0;
}
int sum_3digits(int a)
{
    int d1, d2, d3, s;
    d3 = a % 10;
    a=a/10;
    d2 = a % 10;
    d1 = a/10;
    s = d1 + d2 + d3;
    return s;
}
int big_num(int a)
{
    int d1, d2, d3, b;
    d3 = a % 10;
    a=a/10;
    d2 = a % 10;
    d1 = a/10;
    b=d1>d2&&d1>d3?d1:(d2>d3?d2:d3);
    return b;
}