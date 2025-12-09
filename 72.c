#include <stdio.h>
int main() {
    char name[20];

    printf("Enter your name: ");
    gets(name);  // use fgets in advanced programs

    printf("Hello %s!", name);
    return 0;
}
