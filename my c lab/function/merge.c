#include<stdio.h>
#include<conio.h>

void divide();
void sortmerge();
int main(){
    
    int a[100],n,i;
    printf("Enter size of array : \t");
    scanf("%d",&n);
    printf("Enter elements of array : \t");
    
    for(i=0;i<n;i++){
                     
    scanf("%d",&a[i]);
    
}
    divide(a,0,n-1);
    
    for(i=0;i<n;i++){
          printf("%d\t",a[i]);
          }
       
    getch();
    return 0;
    }
    
    void divide(int a[],int first,int last){
     int middle;
     
     if(first<last){
             middle = (first + last)/2; 
             divide(a,first,middle);
             divide(a,middle + 1,last); 
             sortmerge(a,first,middle,last);           
        }
     }
     
void sortmerge(int a[],int first,int middle,int last){
     int b[100],i,j,k;
     i = first;
     j = middle + 1;
     k = first;
     
     while(i<=middle && j<=last){
               
               if(a[i]<=a[j]){
                             
                             b[k++] = a[i++];
                              
                              }else{
                                    
                                    
                             b[k++] = a[j++];
                                    
                                    }
                     
                     }
                     
           if(i>middle){
     
     while(j<=last){
                  b[k++] = a[j++];      
     }          
     }else{
           
           while(i<=middle){
               
               b[k++] = a[i++];
                            
               }
           
           }
           
           for(j=first;j <= last;j++){
           
           a[j] = b[j];
                            
           }
     }

