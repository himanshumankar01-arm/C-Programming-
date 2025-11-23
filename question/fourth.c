#include<stdio.h>
int main()
{
    int a=5,b=10;
    a++;
    --b;
    a+=b;
    b-=5;
    printf("%d\t%d\n",a,b);
    return 0;
}