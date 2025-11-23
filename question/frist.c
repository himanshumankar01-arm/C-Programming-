#include<stdio.h>
int main()
{
    int a=5, b=7, c=9;
    b=a+10;
     a=b+c;
    c=a+b;
    printf("%d\t%d\t%d\n",a,b,c);
    return 0;
}