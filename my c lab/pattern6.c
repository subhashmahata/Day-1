#include<stdio.h>
#include<conio.h>
int main(){
    
    int i,j,n;
    
    printf("Enter Terms : \t");
    scanf("%d",&n);
   
   for(i=1;i<=n;i++){
       for(j=i;j>0;j--){
             printf("%d",j);
       }        
        printf("\n");         
   }
    
    getch();
 return 0;   
}
