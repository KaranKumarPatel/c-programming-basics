#include<stdio.h>
int main(){
    int i,j,n;
    printf("Enter number of rows :");
    scanf("%d",&n);
    
    for(i=1;i<=n;i++){
        for(int s=1;s<=n-i;s++){
            printf(" ");
        }
        
        for(j=1;j<=n;j++){
            printf("*");
            
        }
       
       
        printf("\n");
    }
    return 0;

}