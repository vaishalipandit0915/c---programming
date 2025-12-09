#include <stdio.h>
#include <string.h>

int main() {
    char a[20] = "Apple";
    char b[20] = "Mango";

    int result = strcmp(a, b);

    if(result == 0)
        printf("Strings are same");
    else
        printf("Strings are different");

    return 0;
}
