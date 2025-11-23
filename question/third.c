#include<stdio.h>
int main()
{
    int a=5,b=7,c=9;
    b=a*c;
    c-=b;
    a+=c;
    printf("%d\t%d\t%d\n",a,b,c);
    return 0;
}
