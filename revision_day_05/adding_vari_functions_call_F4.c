#include<stdio.h>
int add(int a,int b,int c,int d){
    return a+b+c+d ;
}
int main(){
    int a,b,c,d;
    printf("Enter value of a :");
    scanf("%d",&a);
    printf("Enter value of b :");
    scanf("%d",&b);
    printf("Enter value of c :");
    scanf("%d",&c);
    printf("Enter value of d :");
    scanf("%d",&d);
    int sum = add(a,b,c,d) ;
    printf("summation of %d,%d,%d and %d is %d",a,b,c,d,sum);
    return 0;
}