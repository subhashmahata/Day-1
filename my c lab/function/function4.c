#include<stdio.h>
#include<conio.h>
int fact(int a){
    
    int i,f=1;
    for(i=1;i<=a;i++){
                     f=f*i;
                     }         
return (f);
    
    }
    int c(int t , int j){
        int factn = fact(t);
        int factr = fact(j);
        int factnr = fact(t-j);
        
        return factn / ( factr * factnr );
        
        }
int main(){
 
 int n,t,r;
 printf("Enter value of N : ");
 scanf("%d",&n);
 
 printf("Enter value of R : ");
 scanf("%d",&r);
 
 t=c(n , r);
    printf("factorial = %d",t);
 
 getch();   
}
