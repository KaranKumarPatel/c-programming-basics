#include<stdio.h>
int main(){
    int m,sum,ld,ori_m;
    sum = 0;
    printf("Enter your number:");
    scanf("%d",&m);
    ori_m = m ;
    while(m>0){
        ld = m%10 ;
        if(m%2==0){
        sum = sum + ld;
        }
        m = m/10;

    }
    printf("adding only even digits of the given number : %d",sum);
    return 0;
}