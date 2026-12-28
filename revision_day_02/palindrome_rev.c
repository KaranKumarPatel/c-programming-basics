#include<stdio.h>
int main(){
    int m,rev,ld,ori_m;
    rev = 0;
    printf("Enter your number:");
    scanf("%d",&m);
    ori_m = m ;
    while(m>0){
        ld = m%10 ;
        rev = rev*10 + ld ;
        m = m/10;

    }
    printf("reverse of the given number is : %d",rev);
    if(rev == ori_m){
        printf("\nyes,Palindrome");
    } 
    else printf("\nNOT PALINDROME");
    return 0;
}