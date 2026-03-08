#include<stdio.h>
#include<conio.h>
int prime(int n){
    int i,flag=0;
    
    for(i=1;i<=n;i++){
         if(n%i==0){
         flag++;
         }                
      }
      return flag;
    }
 
int main(){
     int a,c;
     
     printf("Enter Number To Check : ");
     scanf("%d",&a);
     c = prime(a);
     
     printf("%d\n",c);
     if(c==2){
     printf("Prime");
     }else{
     printf("NOt Prime");
     }
    getch();
    }
