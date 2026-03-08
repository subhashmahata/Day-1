#include<stdio.h>
#include<conio.h>
int fib(int n){
    int a=0,b=1,t,i;
    
    if(n<=0){return;}
    for(i=1;i<=n;i++){
    
    printf("%d\t",a);
    t=a+b;
    a=b;
    b=t;
      }
    }
    int main(){
        int n;
        printf("Enter How many terms of series you want :");
        scanf("%d",&n);
        fib(n);
        getch();
        return 0;
        }
