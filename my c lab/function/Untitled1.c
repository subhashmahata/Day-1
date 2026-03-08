#include <stdio.h>
#include <conio.h>
int main()
{
  int n,i,count=0;
  
  printf("Enter any number : \t");
  scanf("%d",&n);
  
    for(i=1;i<=n;i++){
      if(n%i==0){
        count++;
      }
    }
    if(count==2){
      printf("Prime");
    }else{
      printf("not prime");
    }
    getch();
    return 0;
}
