#include<stdio.h>

int main(){
    int arr[] = {21,5,231,4545,1212,12,322,482,122};

    int *ptr= arr;

    for(int i=0; i<9; i++){
        if(*ptr< arr[i]){
            ptr= &arr[i];
        }
    }
    printf("The largest element is: %d\n", *ptr);
    return 0;
}