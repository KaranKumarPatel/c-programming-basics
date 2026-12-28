#include<stdio.h>
int main(){
    int n,i,a;
    printf("Enter nth term of series :"); //keep n odd
    scanf("%d",&n);
    a=1;
    for(i=1;i<=n;i++){
        printf("%d ",a);
        a=a+2;

    }
    return 0;


}