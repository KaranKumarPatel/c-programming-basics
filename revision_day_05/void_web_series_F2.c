#include<stdio.h>
void england(){
    printf("if you like english \n watch : peaky blinders:\n");
    return; //wapis jao main function me and move to next line
}
void india(){
    printf("if you like hindi \n watch : panchayat:\n");
    england(); //calling england
    return;
}
void america(){
    printf("if you like american \n watch : dexter:\n");
    india(); //calling india
    return;
}
int main(){
    printf("selecting a webseries based on its origin\n");
    america(); //calling america
    return 0; //main functn khtm
}