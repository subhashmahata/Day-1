#include<stdio.h>
#include<conio.h>
int convert(int a){
    int ans=0,p=1,rem;
    while(a>0){
          rem = a%2;
          a=a/2;
          
          ans += (rem * p);
          p *= 10;     
        }
        return ans;
    }
int main(){
     int n,c;
     printf("Enter Any Decimal Number : ");
     scanf("%d",&n);
     c=convert(n);
     printf("Binary of %d = %d",n,c);
 getch();
 return 0;   
}
