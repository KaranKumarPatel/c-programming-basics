#include<stdio.h>
void badlo(int x){
    x = 100 ;
    printf("x=%d\n",x);
    return;
}
int main(){
    int a = 5 ;
    badlo(a);
    printf("a=%d\n",a);
    return 0;
}