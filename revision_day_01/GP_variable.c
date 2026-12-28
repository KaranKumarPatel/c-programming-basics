#include<stdio.h>
int main(){
    int i,n,a;
    printf("Enter nth term of series:");//1 2 4 8 16 32 ......
    scanf("%d",&n);
    a=1;
    for(i=1;i<=n;i++){
        printf("%d ",a);
        a=a*2;
    }
    return 0;
    

}