#include <stdio.h>
int main() {
    int a = 10, b = 20;
    int *p1 = &a, *p2 = &b;

    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    printf("a = %d, b = %d", a, b);
    return 0;
}
