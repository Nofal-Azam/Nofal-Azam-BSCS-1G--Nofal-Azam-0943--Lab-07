#include <stdio.h>

int main(){

    char str[200];
    printf("Enter a sentence: ");
    scanf("%[^\n]", str);
    for (int i = 0; str[i] != '\0'; ++i) {
        if (str[i] >= 'a' && str[i] <= 'z')
            str[i] = str[i] - ('a' - 'A');
        else if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] = str[i] + ('a' - 'A');
    }    
    printf("Converted message: %s\n", str);
    return 0;
}