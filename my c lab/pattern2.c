#include<stdio.h>
#include<conio.h>
int main(){
    
    int i,j,n;
   // char ch = 'A';
    printf("Enter Terms : \t");
    scanf("%d",&n);
    
    for(i=1;i<=n;i++){
                      char ch = 'A';
     for(j=1;j<=n;j++){
                      
                      printf("%c\t",ch);
                      ch = ch + 1;
                    //  printf("\t%d",j);
                     
     }
     
     printf("\n");
     
        }
    
    getch();
 return 0;   
}
