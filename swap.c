#include<stdio.h>
#include<stdlib.h>
void main()
{
int a,b,t;
printf("Enter the 2 numbers");
scanf("%d %d",&a,&b);
t=a;
a=b;
b=t;
printf("after swapping:%d %d",a,b);
}
