#include<stdio.h>
int main(){
    int n,i,a;
    printf("Enter last term of series :"); //keep n odd
    scanf("%d",&n);
    for(i=1;i<=n;i=i+2){
        printf("%d ",i);

    }
    return 0;


}