#include <stdio.h>
int main(){
    int array[10];
    for(int i = 0; i < 10;i++){
        printf("ENTER A NUMBER: ");
        scanf("%d", &array[i]);
    }
    int num,count;
    count = 0;
    printf("Enter a number you want to search: ");
    scanf("%d",&num);
    for(int i =0; i <10;i++){
        if(array[i] == num) count += 1;
    }
    if(count == 0) printf("Number not in array.");
    else printf("%d",count);


    return 0;
}