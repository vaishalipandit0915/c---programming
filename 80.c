#include <stdio.h>
int main() {
    char name[30];
    printf("Enter your name: ");
    gets(name);  // or use fgets(name,30,stdin);
    printf("Your name is: %s", name);
    return 0;
}
