#include<stdio.h>
#include<conio.h>
int sum(int , int);
int main(){

    int a=5,b=4,s;
    s=sum(a,b);
    
    printf("sum=%d",s);
    printf("a=%d",a);
    printf("b=%d",b);
    getch();
return 0;
    
    }
int sum(int a , int b){
    a = a+10; //15
    b=b+10; //14
    
    return a+b;
}

