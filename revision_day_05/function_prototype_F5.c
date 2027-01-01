#include<stdio.h>
int factorial(int n);

int main(){
    int fact,n ;
    printf("Factorial of :");
    scanf("%d",&n);
    fact = factorial(n); //functn call kiya
    printf("factorial of %d is %d",n,fact);
    return 0; //programm khtm
}

int factorial(int n){ //functn banaya
    int fact = 1;
    for(int i=1;i<=n;i++){ //factorial nikala
        fact = fact * i ;
    }
    return fact; //wapis main functn m gye
}