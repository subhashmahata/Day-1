#include<stdio.h>
#include<conio.h>
int convert(int a){
    int ans=0,p=1,rem;
    while(a>0){
          rem = a%10;
          
          ans += (rem * p);
          a/=10;
          p *= 2;     
        }
        return ans;
    }
int main(){
     int n,c;
     printf("Enter Any Binary Number : ");
     scanf("%d",&n);
     c=convert(n);
     printf("Decimal of %d = %d",n,c);
 getch();
 return 0;   
}
