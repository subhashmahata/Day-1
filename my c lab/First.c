#include<stdio.h>
#include<conio.h>
int main(){

    int i,n,f=1;
        printf("Enter : ");
        scanf("%d",&n);

    if(n==0 || n==1){
        printf("fact = 1");
    }else{
        for(i=1;i<=n;i++){
            f=f*i;
        }
        printf("fact = %d",f);
    }
getch();

return 0;
}
