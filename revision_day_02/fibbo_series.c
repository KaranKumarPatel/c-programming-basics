#include<stdio.h>
int main(){
    int n,i,a,b,next;
    a=0;
    b=1;
    next=1;
    printf("Enter nth term of fibbo series :");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        printf("%d ",a);
        next=a+b;
        a=b;
        b=next;
        

    }
    printf("\nThe %dth fibbonaci number is : %d",n,next-a);
    
    return 0;


}