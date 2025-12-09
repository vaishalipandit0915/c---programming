#include <stdio.h>
#include <string.h>

int main() {
    char s1[50] = "Hello ";
    char s2[50] = "World";

    strcat(s1, s2);

    printf("Concatenated String: %s", s1);
    return 0;
}
