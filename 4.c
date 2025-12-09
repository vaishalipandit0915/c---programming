#include <stdio.h>
#include <stdlib.h>

int main() {
    int x, y, z;

    system("cls"); // optional

    printf("Enter first number: ");
    scanf("%d", &x);

    printf("Enter second number: ");
    scanf("%d", &y);

    z = x + y;

    printf("The sum of integers = %d\n", z);

    return 0;
}
