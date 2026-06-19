#include<stdio.h>

void printSentance(const char *str){
    printf("%s\n", str);
}

int main(){
    const char *str = "Hello, World!";
    printSentance(str);
    return 0;
}