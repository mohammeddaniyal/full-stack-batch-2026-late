#include<stdio.h>
void add(int a,int b)
{
    printf("%d\n",a+b);
}
void addThreeNumber(int a,int b,int c)
{
    printf("%d\n",a+b+c);
}
int main()
{
    add(10,20);
    addThreeNumber(10,20,30);
    return 0;
}