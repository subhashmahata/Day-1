#include<stdio.h>
#include<conio.h>
int fact(int a);
int main(){
 
 int n,j;
 printf("Enter Number : ");
 scanf("%d",&n);
 j=fact(n);
    printf("factorial = %d",j);
 
 getch();   
}
int fact(int a){
    
    int i,f=1;
    for(i=1;i<=a;i++){
                     f=f*i;
                     }
return (f);
    
    }
