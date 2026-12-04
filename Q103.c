#include<stdio.h>

#define BIG(a,b) ((a>b)?a:b)

int main()
{
    int a,b,c;

    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    c=BIG(a,b);

    printf("Biggest number is %d",c);

    return 0;
}
