#include <stdio.h>
int add(int,int,int);
int main()
{
    int a,b,c,d;
    a=3;
    b=5;
    c=7;
    d=add(a,b,c);
    printf("\n%d + %d + %d = %d",a,b,c,d);
    return 0;
}
int add(int x, int y, int z)
{
    return x+y+z;
} 