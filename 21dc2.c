#include <stdio.h>
int sum_3digits(int);
int main()
{
    int x, sum;
    printf("Enter a 3-digit number: ");
    scanf("%d", &x);
    sum = sum_3digits(x);
    printf("Sum of digits = %d", sum);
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