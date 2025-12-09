#include <stdio.h>
int main() {
    char str[50] = "Computer";
    int i, length = 0;

    for(i = 0; str[i] != '\0'; i++) {
        length++;
    }

    printf("Length = %d", length);
    return 0;
}
