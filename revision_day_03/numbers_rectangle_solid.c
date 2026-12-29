#include<stdio.h>
int main(){
    int i,j,n,m;
    printf("Enter length of rec:");
    scanf("%d",&n);
    printf("Enter breadth of rec:");
    scanf("%d",&m);
    for(i=1;i<=n;i++){
        for(j=1;j<=m;j++){
            printf("%d ",j);
        }
        printf("\n");
    }
    return 0;
}