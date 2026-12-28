#include<stdio.h>
int main(){
    int i,m,count;
    count = 0;
    printf("Enter your number:");
    scanf("%d",&m);
    while(m>0){
        m=m/10;
        count++ ;

    }
    printf("Total Digits in the given number is : %d",count);
    return 0;
}