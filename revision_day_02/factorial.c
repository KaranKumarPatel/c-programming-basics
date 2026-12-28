#include<stdio.h>
int main(){
    int i,f,n;
    f=1;
    printf("Factorial of :");
    scanf("%d",&n);
    if(n<0) printf("Enter a positive number");
    else{
    for(i=1;i<=n;i++){
        f=f*i ;

    }
    
    printf("Factorial of %d is %d",n,f);
    }
    return 0;


}