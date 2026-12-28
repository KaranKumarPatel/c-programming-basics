#include<stdio.h>
int main(){
    int A,B,C,D,F,m,i;
    printf("Enter marks of idiot : ");
    scanf("%d",&m);
    if(m>100){
        printf("who the fuck checked your sheet");
    }
    else if(m>=90){
        printf("GRADE A");
    }
    else if(m>=80 && m<90){
        printf("GRADE B");
    }
    else if(m>=70 && m<80){
        printf("GRADE C");
    }
    else if(m>=60 && m<70){
        printf("GRADE D");
    }
    else if(m<60){
        printf("FUCKING IDIOT");
    }
    return 0;

}