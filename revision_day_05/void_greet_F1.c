#include<stdio.h>
void greet(){
    printf("Hello, How are you ?\n");
    printf("Good morning \n");
    return ;
}
int main(){
    for(int i=1 ;i<4;i++){
        greet();
    }
    return 0;
}