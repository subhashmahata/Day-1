#include<stdio.h>
#include<conio.h>
int main(){
    
    int i,j,n,b=1;
    char a='A';
    
    printf("Enter Terms : \t");
    scanf("%d",&n);
    
    for(i=1;i<=n;i++){
     for(j=1;j<=n;j++){
                      printf("%d\t",b);
                      b++;
                      //printf("%c\t",a);
                      a++;
                    //  printf("\t%d",j);
                     
     }
     
     printf("\n");
     
        }
    
    getch();
 return 0;   
}
