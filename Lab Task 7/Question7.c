#include <stdio.h>
int main(){
    int array[10];
    int array2[100]= {0};
    for(int i = 0; i < 10;i++){
        printf("ENTER A NUMBER: ");
        scanf("%d", &array[i]);
    }
    for (int i =0; i < 10; i++){
        if(array2[array[i]]== 0){
            array2[array[i]] = 1;
        }
        else if(array2[array[i]] == 1){
            array[i] = -1;
        }
    }
    for (int i =0; i < 10; i++){
        printf("%d\n",array[i]);
    }
     
    return 0;
}