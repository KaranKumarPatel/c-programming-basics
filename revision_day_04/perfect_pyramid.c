#include<stdio.h>
int main(){
    int i,j,n;
    printf("Enter number of rows :");
    scanf("%d",&n);
    int a=1 ;
    for(i=1;i<=n;i++){
        for(int s=1;s<=n-i;s++){
            printf(" ");
        }
        
        for(j=1;j<=a;j++){
            printf("*");
            
        }
        a=a+2 ;
       
        printf("\n");
    }
    return 0;

}