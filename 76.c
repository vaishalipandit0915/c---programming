#include <stdio.h>
int main() {
    char str[50] = "India";
    int i, len = 0;

    while(str[len] != '\0')
        len++;

    printf("Reversed: ");
    for(i = len-1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    return 0;
}
