#include <stdio.h>
int main() {
    char s1[50] = "Good ";
    char s2[] = "Morning";
    int i, j;

    // Find length of s1
    for(i = 0; s1[i] != '\0'; i++);

    // Append s2
    for(j = 0; s2[j] != '\0'; j++) {
        s1[i + j] = s2[j];
    }
    s1[i + j] = '\0';

    printf("Result: %s", s1);
    return 0;
}
