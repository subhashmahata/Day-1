#include<stdio.h>
#include<conio.h>
int main()
{
    int l,b,A,P;
    printf("enter length and breadth of rectangle\n");
    scanf("%d%d",&l,&b);
    A=l*b;
    P=2*(l+b);
    printf("area=%d\npeimeter=%d",A,P);
    getch();
    return 0;
}
    
