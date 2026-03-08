#include<stdio.h>
#include<conio.h>
int sum(int n){
    int rem=0,s=0;
    
    while(n>0){
        rem = n % 10;
        s = rem + s;
        n = n / 10;          
}
        return s;
    }
int main(){

    int a,b;
    
    printf("Enter number : ");
    scanf("%d",&a);
    b=sum(a);
    printf("Sum = %d",b);
    getch();
return 0; 
}
