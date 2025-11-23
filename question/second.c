#include<stdio.h>
int main()
{
    int a=5, b=7,c=9;
    a+=b;
    b+=a;
    c-=b;
    printf("%d\t%d\t%d\n",a,b,c);
    return 0;
}
