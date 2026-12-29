#include<stdio.h>
int main(){
    int i,j,n;
    printf("Enter number of rows you need in RAT:");
    scanf("%d",&n);
    int a=n;
    for(i=1;i<=n;i++){
        
        for(j=1;j<=a;j++){//
            printf("%d ",j);
        }
        printf("\n");
        a-- ;
    }
    return 0;
}