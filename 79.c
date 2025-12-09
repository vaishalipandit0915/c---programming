#include <stdio.h>
int main() {
    char str[20] = "Computer";
    int i = 0;

    while(str[i] != '\0') {
        i++;
    }

    printf("Length = %d", i);
    return 0;
}
