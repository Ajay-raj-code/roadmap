#include<stdio.h>

void swap(int *ptr1, int *ptr2){
    int temp;
    temp = ptr1;
    ptr1 = ptr2;
    ptr2= temp;

}

int main(){
    int a = 200, b = 900;
    printf("Before swapping: a = %d, b = %d\n", a, b);

    swap(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}