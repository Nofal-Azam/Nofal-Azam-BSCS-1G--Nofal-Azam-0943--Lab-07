#include <stdio.h>
int main(){
    int array[5];
    for(int i =0;i< 5;i++){
        printf("Enter a number: ");
        scanf("%d",&array[i]);  
    }
    int temp,temp1,last;
    last = array[4];
    for(int i =4;i > 0;i--){
         array[i] = array[i-1];
    }
    array[0] =last;
    for(int i =0;i< 5;i++){
        printf("%d, ",array[i]);  
    }

    return 0;
}